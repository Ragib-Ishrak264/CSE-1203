#include<iostream>
using namespace std;
class A
{
    private: int gold=10;
    protected: int land=20;
    public: int money=30;
};
class B:private A
{
    public:
            void show()
            {
                cout << money << endl;
                cout << land << endl;
                cout << gold << endl;
            }

};
int main()
{
    B b;
    cout << b.money << endl;
    return 0;
}