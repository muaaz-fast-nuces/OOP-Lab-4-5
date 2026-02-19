#include <bits/stdc++.h>
using namespace std;

class Project {
public:
    string title;
    int duration;
};

class Employee {
public:
    string empName;
    double salary;
    Project* project;
    static float taxRate;

    double calculateNetSalary() const {
        return salary * (1 - taxRate);
    }

    static void changeTax(float t){ taxRate = t; }
};

float Employee::taxRate = 0.1;

int main(){
    Project p{"AI System",12};
    Employee e[2] = {
        {"Ali",100000,&p},
        {"Sara",120000,&p}
    };
    Employee::changeTax(0.15);
    for(auto &x:e)
        cout << x.empName << " " << x.calculateNetSalary() << '\n';
}
