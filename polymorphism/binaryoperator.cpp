#include<bits/stdc++.h>
using namespace std;
class Complex
{
    int real;
    int img;
    public:
            Complex()
            {

            }
            Complex(int r, int i)
            {
                real = r;
                img = i;
            }
            void display()
            {
                cout << real << "+" << img << "i" << endl;
            }
            Complex operator + (Complex c)
            {
                Complex temp;
                temp.real = real + c.real;
                temp.img = img + c.img;
                return temp;
            }
};
int main()
{
    Complex c1(5,6);
    Complex c2(7,9);
    Complex c3;
    c3 = c1+c2;
    c1.display();
    c2.display();
    cout << "c1+c2=";
    c3.display();

    return 0;
}