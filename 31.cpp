#include <iostream>
using namespace std;
class Person
{
public:
    string name;
};
class Employee:public Person
{
public:
    int empid;
};
class DataScientist:public Employee
{
public:
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<empid<<endl;
    }
};
int main()
{
    DataScientist d;
    d.name = "Bava";
    d.empid = 101;
    d.display();
return 0;
}
