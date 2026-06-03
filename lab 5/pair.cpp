#include<bits/stdc++.h>
using namespace std;
int main()
{
    pair<int,string> px;
    pair<int,string> bx;
    px=make_pair(10,"Rajshahi");
    cout << "First element : " << px.first << endl;
    cout << "Second element: " << px.second << endl;
    //cout << "Getfunction(0): " << get<0>(px) << endl;
    //cout << "Getfunction(1): " << get<1>(px) << endl;
    get<0>(px) = 330;
    bx=make_pair(20,"Dhaka");
    px.swap(bx);
    cout << "px(" << px.first << "," << px.second << ")" << endl;
    cout << "bx(" << bx.first << "," << bx.second << ")" << endl;
    return 0;
}