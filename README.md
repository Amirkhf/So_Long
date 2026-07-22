*This project has been created as part of the 42 curriculum by amkhelif.*

# so_long

## Description
The `so_long` project is a small 2D game built using the MiniLibX graphical library. The objective is to navigate a map, collect all items (`C`), and escape through the exit (`E`) while avoiding obstacles. 
This repository includes both the mandatory version and a fully featured bonus version with animations, a move counter on the screen, and moving enemies (`X`).

## Instructions
**Compilation:**
Compile the game using the provided `Makefile`:
- `make` : Compiles the mandatory version (`so_long`).
- `make bonus` : Compiles the bonus version (`so_long_bonus`).
- `make clean` : Removes object files (`.o`).
- `make fclean` : Removes object files and binaries.
- `make re` : Recompiles everything.

**Execution:**
Run the program by passing a valid map file (`.ber`) and a level parameter (for the bonus version):
```bash
./so_long_bonus maps/map.ber 0

** Concepts & Skills **
Building `so_long` introduced several key programming concepts and technical challenges:
- **Graphical Window Management:** Getting familiar with the MiniLibX library to initialize windows, handle image rendering, and manage frame updates.
- **Event Handling:** Using hooks to capture keyboard inputs (W, A, S, D, ESC) and window events (like clicking the red cross) to update the game state dynamically.
- **File Parsing & Validation:** Securely reading `.ber` map files and ensuring they meet strict rules (rectangular shape, enclosed by walls, correct number of items).
- **Pathfinding Algorithm:** Implementing a Depth-First Search (DFS) / Flood Fill algorithm to verify that all collectibles and the exit are mathematically reachable by the player.
- **Memory Management:** Structuring the game data effectively and ensuring absolutely no memory leaks when exiting the game or encountering an error.