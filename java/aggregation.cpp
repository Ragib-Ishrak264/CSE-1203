#include<bits/stdc++.h>
using namespace std;
class Doctor
{
    public:
    string name;
    Doctor(string n)
    {
        name = n;
    }
    void showdoctor()
    {
        cout << "Doctor: " << name << endl;
    }
};
class Patient
{
    string pname;
    Doctor* doc;
    public:
    Patient(string p, Doctor* d)
    {
        pname = p;
        doc = d;
    }
    void showPatient()
    {
        cout << "Patient: " << pname << endl;
        doc->showdoctor();
    }
};
int main()
{
    Doctor d1("Dr.Rahman");
    Patient p1("Ali",&d1);

    p1.showPatient();
    return 0;
}
