#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<int> v;
    v.push_back(12);
    v.push_back(27);
    v.push_back(67);
    for(int i : v)
        cout<<i<<" ";
    return 0;
}
