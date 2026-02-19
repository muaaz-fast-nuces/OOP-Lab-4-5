#include <bits/stdc++.h>
using namespace std;

class Engine {
public:
    int horsepower;
    Engine(int hp):horsepower(hp){}
};

class Car {
public:
    string model;
    Engine engine;
    Car(string m,int hp):model(m),engine(hp){}
};

int main(){
    Car c("Civic",180);
    cout << c.model << " " << c.engine.horsepower << '\n';
}
