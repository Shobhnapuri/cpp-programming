#include <iostream>
using namespace std;

int main() {
    int chosen = 7;
    int guess;

    for(int i = 0; i < 3; i++) {

        cout << "Guess the number: ";
        cin >> guess;

        if(guess == chosen) {
            cout << "Congratulations! You Win!";
            break;
        }
        else {
            cout << "Wrong Guess! Try Again!" << endl;
        }
    }

    return 0;
}
