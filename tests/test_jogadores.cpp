#include "jogo.h"
#include <cassert>
#include <iostream>

int main() {
    Jogador* lista = nullptr;
    int total = 0;
    Jogador defesa{};
    defesa.numero = 4;
    defesa.posicao = DEF;
    Jogador guardaRedes{};
    guardaRedes.numero = 1;
    guardaRedes.posicao = GR;
    Jogador avancado{};
    avancado.numero = 9;
    avancado.posicao = AVA;
    Jogador outroDefesa{};
    outroDefesa.numero = 5;
    outroDefesa.posicao = DEF;

    adicionarJogadorOrdenado(lista, total, defesa);
    adicionarJogadorOrdenado(lista, total, avancado);
    adicionarJogadorOrdenado(lista, total, guardaRedes);
    adicionarJogadorOrdenado(lista, total, outroDefesa);
    assert(total == 4);
    assert(lista[0].numero == 1 && lista[1].numero == 4);
    assert(lista[2].numero == 5 && lista[3].numero == 9);
    assert(procurarJogadorPorNumero(lista, total, 5) == 2);
    assert(procurarJogadorPorNumero(lista, total, 99) == -1);

    Jogador removido = removerJogadorIndice(lista, total, 1);
    assert(removido.numero == 4 && total == 3);
    assert(lista[0].numero == 1 && lista[1].numero == 5 && lista[2].numero == 9);
    removerJogadorIndice(lista, total, 2);
    removerJogadorIndice(lista, total, 0);
    removido = removerJogadorIndice(lista, total, 0);
    assert(removido.numero == 5 && total == 0 && lista == nullptr);
    assert(procurarJogadorPorNumero(lista, total, 5) == -1);

    std::cout << "Testes de arrays dinamicos: OK\n";
}
