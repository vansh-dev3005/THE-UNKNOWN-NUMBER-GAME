#include <iostream>
#include <ctime>
#include <conio.h>
using namespace std;

int main()
{
    srand(time(0));

    int playerGuess;
    
    while (true)
    {
        int mysteryNumber = rand() % 1000 + 1;
        int attempts = 0;
        bool guessedCorrectly = false;

        cout << "=====================================\n"
             << "\nTHE UNKNOWN NUMBER\n"
             << "\n=====================================" << endl;

        cout << "\nI've selected mystery number between 1 and 1000.\n"
             << "Think you can read my mind?\n"
             << "\nLet's find out..." << endl;

        cout << "\nEnter your guess:\n";

        do
        {
            cin >> playerGuess;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(10000, '\n');

                cout << "That's not even a number, detective!\n";
                continue;
            }

            if (playerGuess < 1 || playerGuess > 1000)
            {
                cout << "Guess between 1 and 1000!\n";
                continue;
            }

            attempts++;
            if (playerGuess == mysteryNumber)
            {
                cout << "\nIMPOSSIBLE? APPARENTLY NOT!\n\n"
                     << "You cracked the code!\n"

                     << "The mystery number was \"" << mysteryNumber << "\".\n\n";
                cout << "Well played, detective.\n"
                     << endl;

                guessedCorrectly = true;
                break;
            }
            else if (attempts == 10)
            {
                cout << "\n\nGAME OVER\n\n"
                     << "The number was " << mysteryNumber << "." << endl;
                break;
            }
            else if (playerGuess < mysteryNumber)
            {
                cout << "\nA little too ambitious, aren't we?\n"
                     << "\nMy number is HIGHER.\n"
                     << "Take another shot:\n";

                cout << "\nAttempts remaining: " << 10 - attempts << "\n";
            }
            else if (playerGuess > mysteryNumber)
            {
                cout << "\nWHOA! You're reaching for the stars.\n"
                     << "\nMy number is LOWER.\n"
                     << "Try again:\n";

                cout << "\nAttempts remaining: " << 10 - attempts << "\n";
            }

        } while (!guessedCorrectly && attempts < 10);

        cout << "\nAttempts taken: " << attempts << "\n";

        cout << "=====================================\n"
             << "\nROUND COMPLETED!\n"
             << "\n=====================================\n"
             << endl;

        cout << "\nWant another challenge?" << "\n\n[ ENTER ]  PLAY AGAIN\n"
             << "[ ESC ]  EXIT GAME\n"
             << "\n\n=====================================" << endl;

        while (true)
        {
            char choice = _getch();

            if (choice == 13)
            {
                break;
            }
            else if (choice == 27)
            {
                cout << "\nThanks for playing!\n";
                return 0;
            }
        }
    }
}
