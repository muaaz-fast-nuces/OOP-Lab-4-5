#include <bits/stdc++.h>
using namespace std;

class BankAccount {
public:
    static float interestRate;
    static void changeRate(float r){ interestRate = r; }
    void showRate(){ cout << interestRate << '\n'; }
};

float BankAccount::interestRate = 5.0;

int main(){
    BankAccount a,b;
    BankAccount::changeRate(7.5);
    a.showRate();
    b.showRate();
}
