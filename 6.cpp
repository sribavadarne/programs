#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    try{
        if(n < 0){
            throw "negative number entered!";
            }
        if(n == 0){
            throw 0;
            }
    }
    catch(const char *msg)
    {
        cout << msg;
    }
    catch(int e)
    {
        cout << "zero entered";
    }
return 0;
}
