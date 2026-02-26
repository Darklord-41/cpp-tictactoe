# Tic Tac Toe (C++ - OOP Implementation)

A console-based two-player Tic Tac Toe game implemented in C++ using Object-Oriented Programming principles.

This project demonstrates structured program design, game logic handling, and clean encapsulation.

---

## 🚀 Features

- Two-player mode
- Turn-based gameplay
- Input validation
- Win detection (rows, columns, diagonals)
- Draw detection
- Replay option
- Encapsulated class-based design (no global variables)

---

## 🧠 Concepts Used

- Object-Oriented Programming (Encapsulation)
- 2D Arrays
- Game State Management
- Input Handling
- Conditional Logic
- Loop Control
- Basic Memory Handling (`memcpy` for board reset)

---

## 🕹 Game Rules

- Players take turns placing `X` and `O`
- Positions are selected using numbers 1–9
- First player to align 3 marks in:
  - Row
  - Column
  - Diagonal  
  wins the game
- If all 9 positions are filled with no winner → Draw

---

## ▶️ How to Compile

Using g++:

```bash
g++ tic_tac_toe.cpp -o tic_tac_toe
```

Run:

```bash
./tic_tac_toe
```

---


## 🔮 Future Improvements

- Add single-player mode
- Add AI (Random Move)
- Implement Minimax Algorithm for unbeatable AI
- Add scoreboard system

---
