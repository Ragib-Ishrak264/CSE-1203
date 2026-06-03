#include<bits/stdc++.h>
using namespace std;
int main()
{
    tuple<int,string,double> tx;
    tx = make_tuple(100,"Kamal",3.5);
    cout << get<0>(tx) << " " << get<1>(tx) << " " << get<2>(tx) << endl;
    get<2>(tx)=3.7;
    cout << get<2>(tx) << endl;
    tuple<int,string,double> ax;
    ax = make_tuple(200,"Jamal",4.00);
    cout << "tx(" << get<0>(tx) << "," << get<1>(tx) << "," << get<2>(tx) << ")" << endl;
    cout << "ax(" << get<0>(ax) << "," << get<1>(ax) << "," << get<2>(ax) << ")" << endl;
    tx.swap(ax);
    cout << "After Swap" << endl;
    cout << "tx(" << get<0>(tx) << "," << get<1>(tx) << "," << get<2>(tx) << ")" << endl;
    cout << "ax(" << get<0>(ax) << "," << get<1>(ax) << "," << get<2>(ax) << ")" << endl;

    return 0;
}