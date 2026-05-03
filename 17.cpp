#include <iostream>
#include <stack>
using namespace std;
int main()
{
    stack<int> s;
    s.push(1);
    s.push(4);
    s.push(8);
    s.pop();
    while(!s.empty())
    {
        cout<<s.top()<<endl;
        s.pop();
    }
return 0;
}
