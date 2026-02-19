#include <bits/stdc++.h>
using namespace std;

class Weapon {
public:
    string weaponName;
    int damage;
    Weapon(string n,int d):weaponName(n),damage(d){}
};

class Player {
public:
    string playerName;
    int health;
    Weapon weapon;
    static int activePlayers;

    Player(string n,int h,string w,int d)
        :playerName(n),health(h),weapon(w,d){ activePlayers++; }

    ~Player(){ activePlayers--; }

    void showStatus() const {
        cout << playerName << " " << health << " " 
             << weapon.weaponName << " " << weapon.damage << '\n';
    }
};

int Player::activePlayers = 0;

int main(){
    {
        Player p[2] = {
            {"Alex",100,"Gun",40},
            {"Max",90,"Sword",30}
        };
        for(auto &x:p) x.showStatus();
        cout << Player::activePlayers << '\n';
    }
    cout << Player::activePlayers << '\n';
}
