#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ofstream fout("student.txt", ios::app);
    fout<< "\nBava 88";
    fout.close();
    cout<<"Data appended";
return 0;
}
