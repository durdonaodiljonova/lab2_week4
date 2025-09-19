#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int random_num = rand() % 90 + 10;
    int guess;
    cout << "Guess a two-digit number: ";
    cin >> guess;

    cout << "Random number was: " << random_num << endl;

    if (guess == random_num) {
        cout << "Accuracy is 100%" << endl;
    } else {
        int rand_tens = random_num / 10;
        int rand_ones = random_num % 10;
        int guess_tens = guess / 10;
        int guess_ones = guess % 10;

        if (rand_tens == guess_tens || rand_ones == guess_ones) {
            cout << "Accuracy is 50%" << endl;
        } else {
            cout << "Accuracy is 0%" << endl;
        }
    }

    return 0;
}
