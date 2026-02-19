#include <iostream> //For input and output
using namespace std; // Removes need for using std

int main() { // Main function
    int access_code; // Initialises the variable
    do {
        cout << "Enter Access Code: "; //Prompts user for input
        cin >> access_code; //Accepts user input
    } while (access_code != 0000); //Validates code

    cout << "Access Granted!"; //Notifies the user when they succeed
    return 0; //Returns the value of the function
}