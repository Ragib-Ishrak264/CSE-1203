#include<iostream>
using namespace std;
class Imp
{
    int res;
    int rea;
    public:
        Imp()
        {

        }
        Imp(int x, int y)
        {
            res=x;
            rea=y;
        }
        void display()
        {
            if(rea>0)
            cout << res << "+j" << rea << endl;
            else if(rea==0)
            cout  << res << endl;

            
        }
        Imp operator +(Imp &p)
        {
            Imp t(0,0);
            t.res= res + p.res;
            t.rea= rea + p.rea;
            return t;
        }
};
int main()
{
    Imp z1(10,-5);
    Imp z2(8,3);
    Imp z;
    z=z1+z2;
    cout << "z=";
    z.display();

    return 0;
}