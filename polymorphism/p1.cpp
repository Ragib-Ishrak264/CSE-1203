#include<iostream>
using namespace std;
class B;
class A
{
    int ax;
    public:
            A(int x)
            {
                ax=x;
            }
            void dislpaly()
            {
                cout << "ax: " << ax << endl;
            }
            friend void sum(A &p,B &q);
};
class B
{
    int bx;
    public:
            B(int x)
            {
                bx=x;
            }
            void dislpaly()
            {
                cout << "bx: " << bx << endl;
            }
            friend void sum(A &p,B &q);
};
void sum(A &p,B &q)
{
    int sum=0;
    sum=p.ax+q.bx;
    cout << sum <<endl;
}
int main()
{
    A obj1(10);
    B obj2(20);
   sum(obj1,obj2);
    return 0;
}