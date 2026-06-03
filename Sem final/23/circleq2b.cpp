#include<bits/stdc++.h>
using namespace std;
class Circle
{
    double radius;
    public:
    Circle(double radius)
    {
        this->radius = radius;
    }
    double Area()
    {
        return 3.1416*radius*radius;
    }


};
double Area(Circle c)
    {
        return c.Area();
    }
int main()
{
    Circle c(5);
    cout << "Area = " << Area(c) << endl;
    return 0;
}