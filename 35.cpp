#include <iostream>
using namespace std;
class Employee
{
protected:
    string name;
    int id;
public:
    void getdata()
    {
        cout<<"employee name: ";
        cin>>name;
        cout<<"employee ID: ";
        cin>>id;
    }
    virtual void calculatesalary()
    {
        cout<<"Salary calculation"<<endl;
    }
};
class Manager:public Employee
{
    int basicsalary;
    int bonus;
public:
    void getmanagerdata()
    {
        getdata();
        cout<<"Enter basic salary: ";
        cin>>basicsalary;
        cout<<"Enter bonus: ";
        cin>>bonus;
    }
    void calculatesalary()
    {
        int total=basicsalary+ bonus;
        cout<<"\nEmployee details"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Total salary: "<<total<<endl;
    }
};
int main()
{
    Manager m;
    m.getmanagerdata();
    m.calculatesalary();
return 0;
}
