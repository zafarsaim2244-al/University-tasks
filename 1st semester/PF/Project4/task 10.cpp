#include <iostream>
using namespace std;

int main() {
    char choice = 'Y';
    int wins = 0;
    int round = 1;

    while (choice == 'Y' || choice == 'y') {
        cout << "\nRound " << round << " - Challenge: ";

        // Simple alternating challenges
        int challenge = round % 3;
        if (challenge == 0) challenge = 3;

        switch (challenge) {
        case 1: {
            cout << "RIDDLE - What has keys but no locks? ";
            string ans;
            cin >> ans;
            if (ans == "piano" || ans == "PIANO") {
                cout << "Correct!";
                wins++;
            }
            else {
                cout << "Wrong! Answer: piano";
            }
            break;
        }

        case 2: {
            cout << "MATH - 8 × 7 = ";
            int ans;
            cin >> ans;
            if (ans == 56) {
                cout << "Correct!";
                wins++;
            }
            else {
                cout << "Wrong! Answer: 56";
            }
            break;
        }

        case 3: {
            cout << "WORD - Unscramble: LOEHCL ";
            string ans;
            cin >> ans;
            if (ans == "hello" || ans == "HELLO") {
                cout << "Correct!";
                wins++;
            }
            else {
                cout << "Wrong! Answer: hello";
            }
            break;
        }
        }

        cout << "\nContinue? (Y/N): ";
        cin >> choice;
        round++;
    }

    cout << "\nGame Over! Wins: " << wins << endl;
    return 0;
}