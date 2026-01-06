#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    srand(time(0));

    int secret = rand() % 100 + 1;
    int guess;
    int attempts = 0;

    vector<pair<int, int>> guesses;
    // {distance, guessed_number}

    cout << "Contexto Number Game (1-100)\n";

    while (true)
    {
        cout << "\nEnter your guess: ";
        cin >> guess;
        attempts++;

        int distance = abs(secret - guess);
        guesses.push_back({distance, guess});

        // Sort guesses by closeness
        sort(guesses.begin(), guesses.end());

        if (distance == 0)
        {
            cout << "\nCorrect! The number was " << secret << endl;
            break;
        }

        cout << "\nAttempts: " << attempts << endl;
        cout << "Best guess so far: " << guesses[0].second << endl;

        cout << "\nRanking:\n";
        for (int i = 0; i < guesses.size(); i++)
        {
            cout << "#" << i + 1 << ": " << guesses[i].second << endl;
        }
    }

    return 0;
}
