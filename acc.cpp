#include<iostream>
#include<string>
using namespace std;
class Account
{
    string name;
    int accnum;
    int balance;
    public:
            Account(string n, int a, int b)
            {
                name = n;
                accnum = a;
                balance = b;
            }
            int deposit(int x)
            {
                return balance+=x;
            }
            int withdraw(int y)
            { 
                return balance-=y;
            }
};
int main()
{
    string nam;
    int acc,blnc,opt,depo,with;
    cout << "Enter Name: ";
    cin >> nam;
    cout << "Enter Acc :";
    cin >> acc;
    cout << "Enter initial Balance: ";
    cin >> blnc;
    Account a1(nam,acc,blnc);
    cout << "1.Deposit." << endl;
    cout << "2.Withdraw." << endl;
    cout << "Enter Your Option: ";
    cin >> opt;
    switch(opt)
    {
        case 1: cout << "Enter Deposit amount: ";
                cin >> depo;
                cout << "New Balance: " << a1.deposit(depo) << endl;

        case 2: cout << "Enter Withdrwal amount: ";
                cin >> with;
                cout << "New Balance: " << a1.withdraw(with) << endl;
    }
    return 0;
}