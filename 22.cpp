#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream fin("student.txt");
    string name;
    int mark;
    fin>> name>>mark;
    cout<<"Name: "<<name<<endl;
    cout<<"Mark: "<<mark;
    fin.close();
    return 0;
}
