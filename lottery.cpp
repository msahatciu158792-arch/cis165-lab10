#include <cstdlib>
#include <ctime>
#include <iostream>

using namespace std;

int main() {
    const int SIZE = 5;
    int winningDigits[SIZE];
    int player[SIZE];
    int matchCount = 0;

    // Seed the random number generator once before creating the winning digits.
    srand(static_cast<unsigned int>(time(nullptr)));

    // Generate five winning digits from 0 through 9.
    for (int i = 0; i < SIZE; ++i) {
        winningDigits[i] = rand() % 10;
    }

    // Read the player's five digits.
    cout << "Enter five digits from 0 through 9:\n";
    for (int i = 0; i < SIZE; ++i) {
        cout << "Digit " << (i + 1) << ": ";
        cin >> player[i];
    }

    // Count matches only when the digits are in the same position.
    for (int i = 0; i < SIZE; ++i) {
        if (winningDigits[i] == player[i]) {
            ++matchCount;
        }
    }

    // Display both arrays and the number of matching positions.
    cout << "\nWinning digits: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << winningDigits[i] << ' ';
    }

    cout << "\nPlayer digits:  ";
    for (int i = 0; i < SIZE; ++i) {
        cout << player[i] << ' ';
    }

    cout << "\nMatching positions: " << matchCount << '\n';

    return 0;
}
