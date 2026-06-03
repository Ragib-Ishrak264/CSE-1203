#include<bits/stdc++.h>
using namespace std;
class Student
{
    int id;
    string name;
    double gpa;
    public:
    Student(int id, string name, double cgpa)
    {
        this->id = id;
        this->name = name;
        this->gpa = cgpa;
    }
    void display()
    {
        cout << "ID  : " << id << endl;
        cout << "NAME: " << name << endl;
        cout << "GPA : " << gpa << endl;
    }
    bool isoutstanding()
    {
        return gpa >= 3.75;
        
    }
};
int main()
{
    Student std1(145,"Rabbi",3.85);
    Student std2(125,"Diddy", 3.65);
    std1.display();
    cout << std1.isoutstanding() << endl;
    std2.display();
    cout << std2.isoutstanding() << endl;
    return 0;
}