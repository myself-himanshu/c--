#include <iostream>
using namespace std;

int main() {
    int votes[5] = {0};   // Array to store votes for candidates 1 to 5
    int spoiltBallots = 0; // Counter for spoilt ballots
    int ballot;

    cout << "Enter the ballots (enter 0 to stop):" << endl;

    while (true) {
        cin >> ballot;
        if (ballot == 0) {
            break; // Stop reading when 0 is entered
        }
        if (ballot >= 1 && ballot <= 5) {
            votes[ballot - 1]++; // Increment the vote for the respective candidate
        } else {
            spoiltBallots++; // Increment spoilt ballots counter
        }
    }

    // Display the results
    for (int i = 0; i < 5; i++) {
        cout << "Candidate " << (i + 1) << ": " << votes[i] << " votes" << endl;
    }
    cout << "Spoilt Ballots: " << spoiltBallots << endl;

    return 0;
}
