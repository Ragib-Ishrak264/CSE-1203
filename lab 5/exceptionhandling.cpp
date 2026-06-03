#include <iostream>
using namespace std;
int main()
{
int i;
int ax[5]={10,20,60,40,30};
cout<<"enter index:";
cin>>i;
try
{
   if(i<0 || i>5)
   throw i;
   cout<<"ax["<<i<<"]="<<ax[i]<<endl;

}
catch(int x)
{
    cout << "Out of Range" << endl;

}
catch(...)
{
    cout << "Excewption is Exception" << endl;
}
return 0;
}