#include<iostream>
using namespace std;
class A
{
    int x;
    public:
        A()
        {
            x=0;
        }
        void display()
        {
            cout << "x=" << x << endl;
        }
        void operator ++()
        {
            
        }
}
int main()
{

    return 0;
}
