#include<bits/stdc++.h>
using namespace std;
class TV
{
    int volume;
    public:
            TV(int vol=0)
            {
                volume=vol;
            }
            void display()
            {
                cout << "Volume: " << volume << endl;
            }
            void operator ++()
            {
                volume++;
            }

};
int main()
{
    TV remote;
    remote.display();
    ++remote;
    remote.display();


    return 0;
}