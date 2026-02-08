#include <iostream>
#include <string>
using namespace std;

class CricketPlayer {
private:
    string name;
    int jerseyNumber;
    double battingAverage;
    int inningsPlayed;
    int totalRuns;

public:
    CricketPlayer(string name, int jerseyNumber, double battingAverage) {
        this->name = name;
        this->jerseyNumber = jerseyNumber;
        this->battingAverage = battingAverage;
        this->inningsPlayed = 1;
        this->totalRuns = battingAverage;
    }

    CricketPlayer& improveAverage(int runs) {
        totalRuns += runs;
        battingAverage = static_cast<double>(totalRuns) / inningsPlayed;
        return *this;
    }

    void playMatch(int runsScored) {
        inningsPlayed++;
        totalRuns += runsScored;
        battingAverage = static_cast<double>(totalRuns) / inningsPlayed;
    }

    void displayPlayerStats() const {
        cout << "Player Name: " << name << endl;
        cout << "Jersey Number: " << jerseyNumber << endl;
        cout << "Batting Average: " << battingAverage << endl;
        cout << "Commentary: This batting average is more consistent than Karachi’s weather!" << endl;
        cout << "----------------------------" << endl;
    }
};

int main() {
    CricketPlayer babar("Babar Azam", 56, 52.0);
    CricketPlayer rizwan("Muhammad Rizwan", 16, 49.0);
    CricketPlayer saim("Saim Ayub", 63, 41.0);

    babar.playMatch(120);
    babar.improveAverage(30).improveAverage(25);

    rizwan.playMatch(85);
    rizwan.improveAverage(40);

    saim.playMatch(5);
    saim.playMatch(78);
    saim.improveAverage(20);

    babar.displayPlayerStats();
    rizwan.displayPlayerStats();
    saim.displayPlayerStats();

    return 0;
}

