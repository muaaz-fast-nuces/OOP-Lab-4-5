#include <bits/stdc++.h>
using namespace std;

class Department {
public:
    string name,code;
};

class Student {
public:
    string name;
    int age;
    Department dept;
};

int main(){
    Student s[3] = {
        {"Ali",20,{"CS","101"}},
        {"Sara",21,{"SE","102"}},
        {"Usman",22,{"AI","103"}}
    };
    for(auto &x:s)
        cout << x.name << " " << x.age << " " << x.dept.name << " " << x.dept.code << '\n';
}
