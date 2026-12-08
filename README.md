# THE-UNKNOWN-NUMBER-GAME
# 🎯 The Unknown Number

A simple console-based Number Guessing Game built using **C++**.

Think you can read my mind? The computer has selected a mystery number between 1 and 1000. You have 10 attempts to guess it correctly!

## 🎮 Features

- **Random Number Generation:** A new mystery number is generated for every round.
- **Limited Attempts:** You get a maximum of 10 guesses.
- **Hints:** Get hints indicating whether your guess is too high or too low.
- **Input Validation:** Handles invalid inputs and out-of-range guesses.
- **Replay Option:** Start another round without restarting the program.
- **Keyboard Controls:** Press `ENTER` to play again or `ESC` to exit.

## 🛠️ Technologies Used

- C++
- Standard Library (`iostream`, `ctime`, `cstdlib`)
- Console input handling (`conio.h`)

## 🚀 Getting Started

### Prerequisites

- A C++ compiler (GCC / MinGW recommended).
- Windows OS (the program uses `conio.h` for keyboard input).

### Compilation

Clone the repository:

```bash
git clone https://github.com/YOUR-USERNAME/number-guessing-game.git
```

Navigate into the project directory:

```bash
cd number-guessing-game
```

Compile the program using GCC:

```bash
g++ main.cpp -o NumberGuessingGame
```

### Run the Game

```bash
./NumberGuessingGame
```

On Windows Command Prompt or PowerShell:

```bash
.\NumberGuessingGame.exe
```

## 🕹️ How to Play

1. Run the program.
2. The computer generates a random number between 1 and 1000.
3. Enter your guess.
4. Follow the hints:
   - **HIGHER:** The mystery number is greater than your guess.
   - **LOWER:** The mystery number is smaller than your guess.
5. Guess correctly within 10 attempts to win!
6. After each round:
   - Press `ENTER` to play again.
   - Press `ESC` to exit.

## 📂 Project Structure

```text
number-guessing-game/
│
├── main.cpp
├── README.md
└── .gitignore
```

## 📌 Future Improvements

- Add difficulty levels.
- Introduce a scoring system.
- Track the best score across rounds.
- Improve cross-platform keyboard support.

## 👨‍💻 Author

Created as a C++ programming project to practice loops, conditional statements, random number generation, input validation, and keyboard input handling.
