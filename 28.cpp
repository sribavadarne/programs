#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    int choice;
    string name,line;
    int mark,count = 0;
    cout<< "1. Writedata"<<endl;
    cout<<"2. Read data"<< endl;
    cout<<"3. Append data"<<endl;
    cout<< "4. Count lines"<< endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:
        {
            ofstream file("student.txt");
            cout<<"Enter name & mark: ";
            cin>>name>>mark;
            file<<name<<" "<<mark;
            file.close();
            cout<<"data written";
            break;
        }
case 2:
        {
            ifstream file("student.txt");
            while(file>>name>>mark)
            {
                cout<<"Name: "<< name<<endl;
                cout<<"Mark: "<<mark<< endl;
            }
            file.close();
            break;
        }
case 3:
        {
            ofstream file("student.txt", ios::app);
            cout<< "Enter name & mark: ";
            cin>>name>>mark;

            file<<"\n"<<name<<" "<<mark;
            file.close();
            cout<< "data appended";
            break;
        }
case 4:
        {
            ifstream file("student.txt");
            while(getline(file, line))
            {
                count++;
            }
            cout<< "number of lines: "<<count;
            file.close();
            break;
        }
        default:
            cout << "enter a valid choice, please! :)";
    }
    return 0;
}
