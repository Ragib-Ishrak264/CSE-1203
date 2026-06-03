#include<iostream>
using namespace std;
class Test
{
    private:
            int x;
            int y;
        static int z;
    public:
            Test()
            {
                x=0;
                y=0;
                z++;
            }
            Test(int a, int b)
            {
                x=a;
                y=b;
                z++;
            }
            Test(const Test &obj)
            {
                x=obj.x;
                y=obj.y;
                z++;
            }
            void setdata(int a, int b)
            {
                x=a;
                y=b;
                z++;
            }
            void display()
            {
                cout << x << y << z << endl;
            }
            int displayx()
            {
            return x;
            }
             int displayy()
            {
            return y;
            }
            ~Test();

};
int main()
{
    Test t1;
    Test t2(100,200);
    Test t3(t2);
    Test t4,t5;
    t4.setdata(300,500);
    t5.setdata(100,600);
    t3.display();
    cout << "Sum x=" << t1.displayx()+t2.displayx()+t3.displayx()+t4.displayx()+t5.displayx() <<endl;
    
    return 0;
}