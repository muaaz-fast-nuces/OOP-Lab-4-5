#include <bits/stdc++.h>
using namespace std;

class Player {
public:
    static int totalPlayers;
    Player(){ totalPlayers++; }
    ~Player(){ totalPlayers--; }
    static void showPlayers(){ cout << totalPlayers << '\n'; }
};

int Player::totalPlayers = 0;

int main(){
    {
        Player a,b,c;
        Player::showPlayers();
    }
    Player::showPlayers();
}
