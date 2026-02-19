#include <bits/stdc++.h>
using namespace std;

class Account {
public:
    string accountHolder;
    double balance;
    static string bankName;
    static float interestRate;

    void deposit(double x){ balance += x; }
    void showBalance() const { cout << balance << '\n'; }
};

string Account::bankName = "UBL";
float Account::interestRate = 6.5;

int main(){
    Account a{"Ali",1000}, b{"Sara",2000}, c{"Usman",1500};
    a.deposit(500);
    a.showBalance();
    b.showBalance();
    c.showBalance();
}
