#include <iostream>
#include <queue>
using namespace std;
int main()
{
    queue<int> q;
    q.push(7);
    q.push(18);
    q.push(45);
    while(!q.empty())
    {
        cout<<q.front()<<endl;
        q.pop();
    }
return 0;
}
