#include<bits/stdc++.h>
using namespace std;
class Base {
private:
    int x = 50;
public:
    void showX() { cout << x << endl; }
};

class Derived : public Base {
public:
    void show() {
        // cout << x; // Uncommenting causes error
        showX();
    }
};

int main() {
    Derived d;
    d.show();
}
