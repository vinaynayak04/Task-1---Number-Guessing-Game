//NUMBER  GUESSING  GAME 

#include <iostream>
#include <cstdlib>  // used for rand() and srand()
#include <ctime>    // used for time()
using namespace std;

int main() {
    int numtoguess, guess, attempts = 0;

    // Seed the random number generator
    srand(time(0));

    numtoguess = rand() % 100 + 1; // Generates Random number between 1 to 100

    cout << "Hello Friend, Welcome to the Number Guessing Game!" << endl;
    cout << "I have choosen a number between 1 and 100. Can you guess it?" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > numtoguess) {
            cout << "Too high! Try again." << endl;
        } 
        else if (guess < numtoguess) {
            cout << "Too low! Try again." << endl;
        } 
        else {
            cout << "Congratulations Champ! You guessed the number in " << attempts << " attempts." << endl;
        }
    } while (guess != numtoguess);

    return 0;
}
