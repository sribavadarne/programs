#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    vector<int> v = {5, 2, 8, 2, 1, 5, 9, 3};
    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()),v.end());
    cout<<"Final vector: ";
    for(int i : v)
        cout<<i<<" ";
return 0;
}
