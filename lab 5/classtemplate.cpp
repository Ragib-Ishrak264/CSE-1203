#include<bits/stdc++.h>
using namespace std;
template <typename t, typename u>
class A{
private:
t x;
u y;
public:
void setData(t x,u y){
this->x=x;
this->y=y;
}
int Sum(){
u s;
s=x+y;
return s;
}
};
int main(){
A<int,int> ob1;
A<int,double> ob2;
A<double,int> ob3;
A<double,double> ob4;
ob1.setData(5, 10);
ob2.setData(5,10.0);
ob3.setData(5.0,10);
ob4.setData(5.00,10.00);
cout << "SUM = " <<ob1.Sum() << endl;
cout << "SUM = " << ob2.Sum() << endl;
cout << "SUM = " << ob3.Sum() << endl;
cout << "SUM = " << ob4.Sum() << endl;
return 0;
}
