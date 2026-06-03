#include<iostream>
#include<string>
using namespace std;
class Student
{
    
    string name;
    int id;
    float cgpa;

    public:
            Student(string n, int i, float c)
            {
                name = n;
                id = i;
                cgpa = c;
            }
            void Get()
            {
                 cout << "Name: " << name << " Id: " << id << " CGPA: " << cgpa << endl;
            }


};
int main()
{
    
    Student s1("Ragib",2403013,4.00);
    s1.Get();
    return 0;
}