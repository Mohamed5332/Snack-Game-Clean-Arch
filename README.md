Author: Developed by Mohamed Magdy

# Snake Game in C++
A simple **console-based Snake Game** implemented in C++ using OOP principles.  
The game runs in the terminal and uses keyboard controls to move the snake, eat fruits, and increase the score.

---

## Features

- Real-time snake movement using keyboard input (`W A S D`)
- Random fruit generation inside the map
- Score tracking system
- Collision detection:
  - Wall collision
  - Self collision
- Dynamic snake growth when eating fruit
- Console-based rendering using ASCII characters

---

##  Concepts Used

This project demonstrates:

- Object-Oriented Programming (OOP)
- `deque` data structure for snake body management
- Basic game loop design
- Collision detection logic
- Console manipulation (`system("cls")`, `Sleep`, `_getch`)
- Random number generation

---

## Controls

| Key | Action |
|-----|--------|
| W   | Move Up |
| S   | Move Down |
| A   | Move Left |
| D   | Move Right |

---

## Project Structure

Node → Represents a coordinate (x, y)
Player → Stores score and game state
Fruit → Handles fruit position
Snack → Snake body (deque of Nodes)
Map → Game boundary
Controller → Game logic, rendering, movement


---

## How to Run

### 1. Compile
Use any C++ compiler (g++ recommended):

```bash
g++ main.cpp -o snake
2. Run
./snake

(On Windows:)

snake.exe
--Requirements
C++ compiler (GCC / MSVC)
Windows OS (uses windows.h, _getch, Sleep)

--Future Improvements
Add difficulty levels
Add pause/resume feature
Replace console rendering with SFML graphics
Add high score system
Improve movement smoothness (continuous input handling)
