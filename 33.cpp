#include <iostream>
#include <map>
using namespace std;
int main()
{
    map<string, int> students;
    students["Kumar"] = 85;
    students["Jessy"] = 95;
    students["Rahane"] = 78;
    for(auto s : students)
    {
        cout<<s.first<<" : "<<s.second<<endl;
    }
return 0;
}
