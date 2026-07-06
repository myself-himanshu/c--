#include <iostream>
using namespace std;

int main() {
    const int numCandidates = 5;
    int votes[numCandidates] = {0}; // Initialize vote counts to zero

    cout << "Welcome to the election vote counter!" << endl;
    cout << "Enter candidate numbers (1 to 5) or any other number to stop." << endl;

    int ballot;
    while (true) {
        cout << "Enter candidate number (1 to 5): ";
        cin >> ballot;

        if (ballot >= 1 && ballot <= numCandidates) {
            // Valid vote
            votes[ballot - 1]++; // Adjust for 0-based indexing
        } else {
            // Spoilt ballot
            cout << "Spoilt ballot: " << ballot << endl;
        }

        cout << "Enter another vote? (0 to stop, any other number to continue): ";
        cin >> ballot;
        if (ballot == 0) {
            break;
        }
    }

    // Display results
    cout << "Vote counts:" << endl;
    for (int i = 0; i < numCandidates; i++) {
        cout << "Candidate " << i + 1 << ": " << votes[i] << " votes" << endl;
    }

    // Count spoilt ballots
    int spoiltBallots = 0;
    for (int i = 0; i < numCandidates; i++) {
        spoiltBallots += votes[i];
    }
    cout << "Spoilt ballots: " << spoiltBallots << endl;

    return 0;
}
