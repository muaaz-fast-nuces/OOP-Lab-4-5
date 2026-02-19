#include <bits/stdc++.h>
using namespace std;

class Branch {
public:
    string branchName,city;
};

class Account {
public:
    string accountHolder;
    double balance;
    Branch* branch;
    static string bankName;
    static float interestRate;

    void showBalance() const { cout << balance << '\n'; }
    static void updateRate(float r){ interestRate = r; }
};

string Account::bankName = "HBL";
float Account::interestRate = 5.0;

int main(){
    Branch b{"Main","Karachi"};
    Account a[2] = {
        {"Ali",5000,&b},
        {"Sara",8000,&b}
    };
    Account::updateRate(6.5);
    for(auto &x:a) x.showBalance();
}
