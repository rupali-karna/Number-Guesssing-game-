#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int secretNumber, guess, attempts;
    char playAgain;

    cout << "=============================\n";
    cout << "    SECRET NUMBER GAME 🎮\n";
    cout << "=============================\n";

    do {
        secretNumber = rand() % 100 + 1;
        attempts = 0;

        cout << "\nI have chosen a number between 1 and 100!\n";
        cout << "Can you guess it? 😏\n\n";

        while (true) {
            cout << "Enter your guess: ";
            if (!(cin >> guess)) {
                cout << "Please enter a valid whole number!\n";
                cin.clear();
                cin.ignore(10000, '\n');
                continue;
            }

            attempts++;

            if (guess > secretNumber) {
                cout << "Too HIGH! Try lower!\n";
            }
            else if (guess < secretNumber) {
                cout << "Too LOW! Try higher!\n";
            }
            else {
                cout << "\nBOOM! You guessed it!\n";
                cout << "The secret number was: " << secretNumber << endl;
                cout << "Attempts taken: " << attempts << endl;

                if (attempts <= 5) {
                    cout << "You are a GENIUS!\n";
                }
                else if (attempts <= 10) {
                    cout << "Great job!\n";
                }
                else {
                    cout << "Finally! You got it!\n";
                }

                break;
            }
        }

        cout << "\nWanna play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing! Goodbye!\n";

    return 0;
}