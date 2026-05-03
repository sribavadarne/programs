#include <iostream>
#include <list>
using namespace std;
int main()
{
    list<int> l = {12, 24, 48};
    auto it = l.begin();
    advance(it, 2);
    l.insert(it, 36);
    for(int i : l)
        cout<<i<<" ";
    return 0;
}
