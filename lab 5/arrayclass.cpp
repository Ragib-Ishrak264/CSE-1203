#include<bits/stdc++.h>
using namespace std;
int main()
{
    array<int,5>ax= {10,60,30,70,20};
    cout << "Element at position 3: " << ax.at(3) << endl;
    cout << "Element at Front     : " << ax.front() << endl;
    cout << "Element at Back      : " << ax.back() << endl;
    cout << "Array after Filling  : ";
    ax.fill(0);
    for(auto a: ax)
    {
        cout << a << " ";
    }
    cout << endl;
    cout << "Array size           : " << ax.size() << endl;
    cout << "Array Max-Size       : " << ax.max_size() << endl;
    cout << "Address of the First : " << ax.begin() << endl;
    cout << "Address of the Last  : " << ax.end() << endl;
    return 0;
}