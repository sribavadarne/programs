#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int arr[] = {10, 25, 7, 40, 15};
    int n = 5;
    int max = *max_element(arr, arr + n);
    cout<<"Maximum element: "<<max;
return 0;
}
