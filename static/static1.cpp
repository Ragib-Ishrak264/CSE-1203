#include<iostream>
using namespace std;
class Bank
{
    int acn;
    float balance;
    static int cnt;
    public:
            Bank(int a, float b)
            {
                acn=a;
                balance=b;
                cnt++;
            }
            void getdata()
            {
                cout << "Account No: " << this->acn << endl;
                cout << "Balance   : " << this->balance << endl;
                cout << "Client Num: " << this->cnt << endl; 
            }
             int getcnt()
            {
                return cnt;
            }
};
int Bank::cnt=0;
int main()
{
    Bank b(100,4000.5);
    b.getdata();
    b.getcnt();
    Bank c(200,5000.5);
    c.getdata();
    c.getcnt();
    return 0;
}