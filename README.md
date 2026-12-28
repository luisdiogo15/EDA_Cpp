<img src="docs/readme-banner.svg" width="100%" alt="EDA FC — starting line-up, ball movement and a substitution.">

# EDA FC · Football Club Simulator

**First practical project for Data Structures and Algorithms · 2025/2026 · Group 2**

A C++ simulator for managing the EDA FC squad throughout a 34-matchday season, with two matches against each of 17 opponents. The program runs in the terminal.

## Features

- **Squad selection.** Automatic selection of starters, substitutes and unselected players, with manual changes for the next matchday.
- **Squad management.** Change tactics, train players to change position or improve their quality, and manage injuries and suspensions.
- **Matchday simulation.** Generate results, update points, record substitutions and add new players to the transfer list.
- **Save and resume.** Save progress to a text file and load it from the menu.

## Build and run

A compiler supporting C++11 is required. Run the following commands from the repository root. The program reads `nomes.txt` and `equipas.txt` from the current directory, so it must run inside `src/`.

```sh
cd src
g++ -std=c++11 *.cpp -o eda_fc.out
./eda_fc.out
```

| Key | Action |
| :---: | --- |
| `s` | Simulate the next matchday |
| `o` | Open the management menu |
| `g` | Save progress to `src/save.txt` |
| `c` | Load progress from `src/save.txt` |
| `q` | Quit |

## Code organisation

Player lists are stored in **dynamic arrays**. When a player moves between lists, for example after an injury or return to the squad, the program removes them from the source array and inserts them into the destination.

| Module | Responsibility |
| --- | --- |
| [`main.cpp`](src/main.cpp) | Main menu and module coordination |
| [`jogo.cpp`](src/jogo.cpp) and [`memoria.cpp`](src/memoria.cpp) | Player array operations and memory release |
| [`inic.cpp`](src/inic.cpp) and [`ficheiros.cpp`](src/ficheiros.cpp) | Initialisation from sample data, saving and loading |
| [`gestao.cpp`](src/gestao.cpp) and [`jornada.cpp`](src/jornada.cpp) | Squad management and matchday simulation |

## Technical decisions

- Dynamic arrays explicitly apply the allocation, copying and deallocation operations studied in the course. Ordered insertion by position and removal by index are centralised in `jogo.cpp`.
- Squad selection and matchday logic are separate from the menu, so the rules do not depend on terminal interaction.
- Text-file persistence allows a season to be resumed without introducing a database; the application keeps its state locally.

## Tests

The test in [`tests/test_jogadores.cpp`](tests/test_jogadores.cpp) checks ordered insertion, search, removal and the case where the list becomes empty again. It does not depend on random matchday results.

```sh
g++ -std=c++11 -Isrc tests/test_jogadores.cpp src/jogo.cpp -o /tmp/eda_fc_tests
/tmp/eda_fc_tests
```

The [CI workflow](.github/workflows/ci.yml) builds the simulator and runs this test on changes to `main` and pull requests.

## Authors

| Author | Main contributions |
| --- | --- |
| [Luís Diogo](https://github.com/luisdiogo15) | Data structures, dynamic array operations and utility functions |
| [Tomás Pita](https://github.com/tpita10) | Club initialisation, file reading, saving and loading progress, and memory release |
| Martim Abreu | Squad management, selection, training and tactics |
| [Rodrigo Abreu](https://github.com/rodrigoabreu970) | Matchday simulation, club state updates and module integration |
