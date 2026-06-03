#include<iostream>
using namespace std;
class Triangle
{
    int a,b,c;
    public: 
            Triangle(int x, int y, int z)
            {
                a=x;
                b=y;
                c=z;
            }
            bool check()
            {
                if(a+b>c&&b+c>a&&c+a>b)
                {
                    return true;
                }
                else 
                    return false;
            }
            int perimeter()
            {
                return a+b+c;
            }

};
int main()
{
    int p,q,r;
    cout << "Enter three sides: ";
    cin >> p >> q >> r;
    Triangle t1(p,q,r);
    cout<< "Is it triangle? " << t1.check() << endl;
    if(t1.check() == true)
            cout << "Perimeter: " << t1.perimeter() << endl;
    return 0;
}