#include <iostream>
#include <string>
using namespace std;

main()
{
    int random, guess;
    string input = " ";
    string again = "y";
    while(again == "y"){
        random = 1 + (rand() % 10);
        while(input != "q"){
            //rand() returns a pseudorandom integer in the range 0 to RAND_MAX(32767)
            cout << "Guess what number I'm thinking of its between 1 and 10(type 'q' to exit): " << endl;
            cin >> input;
            guess = stoi(input); 
            if(guess == random){
                cout << "You are correct." << endl;
                break;
            }
            else if(guess > random){
                cout << "Your guess is too high. Please try again." << endl;
            }
            else if(guess < random){
                cout << "Your guess is too low. Please try again." << endl;
            }
            else{
                cout << "Please enter a number." << endl;
            }
        }
        cout << "Do you want to go again? Type 'y' for yes and 'n' for no" << endl; 
        cin >> again;
    }
    return 0;
}