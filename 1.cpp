#include <bits/stdc++.h>
using namespace std;

class Car {
    int speed;
public:
    void setSpeed(int s){ speed = s; }
    void showSpeed() const { cout << speed << '\n'; }
};

int main(){
    Car c;
    c.setSpeed(120);
    c.showSpeed();
}
