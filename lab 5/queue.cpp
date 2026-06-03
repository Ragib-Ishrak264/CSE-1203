#include<bits/stdc++.h>
using namespace std;
int main()
{
    queue<int> qu;
    qu.push(1);
    qu.push(2);
    qu.push(3);
    qu.pop();
    cout << qu.front() << endl;
    cout << qu.back() << endl;
    cout << qu.empty() << endl;
    return 0;
}