#include<bits/stdc++.h>
using namespace std;
class AC
{
    int temp;
    public:
    AC(int t=0)
    {
        temp = t;

    }
    void operator ++()
    {
        ++temp;
    }
    void operator --()
    {
        --temp;
    }
    void display()
    {
        cout << "Temperature: " << temp << endl;

    }

};
int main()
{
    AC c1;
    ++c1;
    ++c1;
    c1.display();
    ++c1;
    --c1;
    c1.display();
    return 0;
}