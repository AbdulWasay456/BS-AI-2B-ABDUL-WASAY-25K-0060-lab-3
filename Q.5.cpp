#include <iostream>
#include <string>
using namespace std;

class FootballPlayer {
private:
    string playerName;
    string position;
    int goalCount;

public:
    FootballPlayer() {
        playerName = "Unknown Player";
        position = "Benchwarmer";
        goalCount = 0;
    }

    FootballPlayer(const string& name, const string& pos, int goals) {
        playerName = name;
        position = pos;
        goalCount = goals;
    }

    FootballPlayer(const FootballPlayer& other) {
        playerName = other.playerName;
        position = other.position;
        goalCount = other.goalCount;
    }

    FootballPlayer(const string& name) {
        playerName = name;
        position = "Midfielder";
        goalCount = 10;
    }

    void scoreGoals(int goals) {
        goalCount += goals;
    }

    void displayProfile() const {
        cout << "Player Name: " << playerName << endl;
        cout << "Position: " << position << endl;
        cout << "Goals Scored: " << goalCount << endl;
        cout << "Status: Ballon d’Or contender energy!" << endl;
        cout << "----------------------------" << endl;
    }
};

int main() {
    FootballPlayer player1;
    FootballPlayer player2("Lionel Messi", "Forward", 800);
    FootballPlayer player3(player2);
    FootballPlayer player4("Kevin De Bruyne");

    player1.scoreGoals(3);
    player2.scoreGoals(5);
    player3.scoreGoals(2);
    player4.scoreGoals(7);

    player1.displayProfile();
    player2.displayProfile();
    player3.displayProfile();
    player4.displayProfile();

    return 0;
}

