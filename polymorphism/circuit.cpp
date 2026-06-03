#include<bits/stdc++.h>
using namespace std;
class Circuit
{
    float real;
    float img;
    public:
    Circuit(float r=0, float i=0)
    {
        real = r;
        img = i;
    }
    Circuit operator + (Circuit o)
    {
        Circuit temp;
        temp.real= real + o.real;
        temp.img = img + o.img;
        return temp;
    }
    Circuit operator * (Circuit o)
    {
        Circuit temp;
        temp.real = real*o.real-img*o.img;
        temp.img = img*o.real+real*o.img;
        return temp;
    }
    Circuit operator / (Circuit o)
    {
        Circuit temp;
        temp.real = (real*o.real+img*o.img)/(o.real*o.real+o.img*o.img);
        temp.img = (img*o.real-real*o.img)/(o.real*o.real+o.img*o.img);
        return temp;
    }
    Circuit operator || (Circuit o)
    {
        Circuit temp;
        temp = (*this * o)/(*this+o);
        return temp;
    }
    void display()
    {
        cout << real << "+" << "j" << img << endl;
    }
};
int main()
{
    Circuit z1(3.0,4.0);
    Circuit z2(4.0,-3.0);
    Circuit z3(0,6.0);
    Circuit z12=z1||z2;
    Circuit z123=z12||z3;
    cout << "Equivalent Resistance = ";
    z123.display();
    return 0;
}