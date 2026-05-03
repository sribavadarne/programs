#include <iostream>
using namespace std;
template <typename T>
T findmax(T a, T b, T c)
{
    if(a >= b && a >= c){
        return a;
    }
    else if(b >= a && b >= c){
        return b;
    }
    else{
        return c;
    }
}
int main()
{
    cout << "Maximum: " << findmax(1,8,3) << endl;
    cout << "Maximum: " << findmax(2.3,3.4,4.5) << endl;
    cout << "Maximum: " << findmax('A', 'Z', 'N') << endl;
return 0;
}
