#include <iostream>
using namespace std;
int main()
{
    int balance;
    int withdraw;
    cin>>balance;
    cin >> withdraw;
try
    {
    if(withdraw > balance){
        throw 1;
            }else{
cout << "Withdraw Successful";
}
    }
    catch(int e)
    {
        cout << "Insufficient Balance: cannot make transaction!!";
    }
return 0;
}
