#include <iostream>
#include <list>
using namespace std;
int main()
{
    list<int> l;
    l.push_back(10);
    l.push_back(20);
    l.push_back(30);
    for(int i : l)
        cout<<i<<" ";
    return 0;
}
