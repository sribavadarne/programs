#include <iostream>
#include <queue>
using namespace std;
int main()
{
    queue<string> q;
    q.push("Bava");
    q.push("Aparna");
    q.push("Janani");
    while(!q.empty())
    {
        cout<<q.front()<<" got ticket"<<endl;
        q.pop();
    }
    return 0;
}
