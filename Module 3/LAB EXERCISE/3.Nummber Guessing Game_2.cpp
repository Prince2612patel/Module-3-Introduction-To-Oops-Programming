// 2. Nummber Guessing Game 
// Number Guessing Game 
//o Write a C++ program that asks the user to guess a number between 1 and 100. The 
//program should provide hints if the guess is too high or too low. Use loops to allow 
//the user multiple attempts. 
//o Objective: Understand while loops and conditional logic. 

#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
using namespace std;

int main() 
{
    int secretNumber, guess;

    // generate random number between 1 and 100
    srand(time(0));  
    secretNumber = rand() % 100 + 1;

    cout << "?? Welcome to the Number Guessing Game!" << endl;
    cout << "Guess a number between 1 and 100." << endl;



    // loop until user guesses correct number
    while (true) 	
	{
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess == secretNumber) 
		{
            cout << "Congratulations! You guessed it right!" << endl;
            break; // exit loop
        }
        else if (guess > secretNumber) 
		{
            cout << "Too High! Try again." << endl;
        }
        else 
		{
            cout << "Too Low! Try again." << endl;
        }
    }

    return 0;
}

