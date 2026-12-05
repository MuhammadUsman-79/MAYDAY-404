<div align="center">
  <img src="assets/mayday-404.png" alt="MAYDAY-404" width="390">

  **Real-Time Console Aviation Simulator**

  ![C++11](https://img.shields.io/badge/C%2B%2B-11-00599C?style=flat-square&logo=cplusplus&logoColor=white)
  ![Interface](https://img.shields.io/badge/Interface-Console-1f8a70?style=flat-square)

  [Overview](#overview) · [Data Structures](#data-structures-used) · [Build and Run](#build-and-run) · [Screenshots](#screenshots) · [Team](#team)
</div>

---

## Overview

MAYDAY-404 is a C++ console-based aviation management game set in the fictional airspace of BitLand. The player acts as a Chief Routing Officer for BlackBox airline, managing aircraft, runway clearances, fuel and emergency incidents. The objective is to survive 30 simulation ticks without mission failure while maintaining credibility.

Each tick represents 30 seconds of simulated time. The player starts with 100 credibility and can perform up to two actions per tick. The project combines custom data structures and graph algorithms into one playable application.

## Data Structures Used

| Module | Name | Data Structure / Algorithm |
|:---:|---|---|
| 1 | Aircraft and Crew Registry | Singly linked list, hash table (linear probing, size 101, tombstones) |
| 2 | Landing and Emergency Dispatch | Queue, min-heap |
| 3 | Command History and Undo | Doubly linked list, undo stack |
| 4 | Flight Manifest | Binary search tree |
| 5 | Balanced Flight Index | AVL tree |
| 6 | Airspace Network | Weighted undirected graph (adjacency list and matrix) |
| 7 | Radar Sweep | BFS, DFS |
| 8 | Fastest Intercept Route | Dijkstra with a custom min-heap |
| 9 | Minimum Radar Coverage | Prim’s minimum spanning tree (MST), using the custom min-heap |
| 10 | Game Loop and UI | Integration of all structures |
| 11 | File Persistence | File handling, leaderboard |

## Text Files Used

| File | Purpose |
|---|---|
| `rules.txt` | Starting credibility, maximum ticks and game rules |
| `mainmenu.txt` | Main menu options |
| `gamemenu.txt` | The 24 in-game menu options |
| `about.txt` | Game and team information |
| `airspace.txt` | Sector connections and corridor weights |
| `flights.txt` | Initial and scheduled aircraft records |
| `crew.txt` | Pilot and crew profiles |
| `scenario.txt` | Scheduled arrivals and emergency events |
| `leaderboard.txt` | Saved mission results (generated or updated during gameplay) |

## Build and Run

### Visual Studio (Windows)

1. Open or create a C++ Console App project in Visual Studio and add `main.cpp` and the headers in `headerFiles/`.
2. Keep the `data/` folder in the project directory. In project Properties → Debugging, set Working Directory to `$(ProjectDir)` if the project file is in the repository root.
3. Build and run the project. Select **New Game** and enter a CRO name.

### Linux / Windows (g++)

Open a terminal in the repository root, where `main.cpp` and `data/` are located.

**Linux:**

```bash
g++ -std=c++11 main.cpp -o mayday404
./mayday404
```

**Windows (Git Bash):**

```bash
g++ -std=c++11 main.cpp -o mayday404.exe
./mayday404.exe
```

## Screenshots

Actual terminal output from the team's game demonstrations.

### Main Menu

<div align="center">
  <img src="assets/main-menu.png" alt="Main menu" width="340">
  <br>
  <img src="assets/game-menu.png" alt="In-game menu" width="510">
</div>

### About and Rules

<div align="center">
  <img src="assets/about.png" alt="About screen" width="440">
  <img src="assets/rules.png" alt="Rules screen" width="440">
</div>

### Mission WIN

<div align="center">
  <img src="assets/mission-win.png" alt="Successful 30-tick mission and emergency alerts" width="520">
</div>

### Mission LOSE

<div align="center">
  <img src="assets/mission-lose.png" alt="Mission failure due to fuel exhaustion" width="540">
</div>

### Leaderboard

<div align="center">
  <img src="assets/leaderboard.png" alt="Saved mission results" width="580">
</div>

## Team

| Member | Contribution |
|---|---|
| Abdul Subhan | Modules 1, 4, 5 — registry, hashing, BST, AVL |
| Muhammad Ali Javed | Modules 2, 3, 10 — dispatch, history, undo, game loop and UI |
| Muhammad Usman | Modules 6, 7, 8, 9, 11 — airspace, graph algorithms, file persistence |

## Known Limitations

* Time advances through actions or manual tick advancement, rather than a wall-clock countdown.
* Some structures use fixed capacities.
* Scenario events mainly follow a text-file schedule; some flight targets can vary.
* Undo restores selected state changes, not every effect of previous commands. Redo is not implemented and the command log does not include every menu option.
* The supplied crew file contains a duplicate employee ID; the second duplicate is rejected.

---
<div align="center"><sub>MAYDAY-404 · C++11 Console Aviation Simulator</sub></div>