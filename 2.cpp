#include <bits/stdc++.h>
using namespace std;

class Book {
public:
    string title;
    int price;
};

int main(){
    Book b[5] = {
        {"C++",500},{"DSA",700},{"OS",650},{"DB",600},{"AI",800}
    };
    for(auto &x:b)
        cout << x.title << " " << x.price << '\n';
}
