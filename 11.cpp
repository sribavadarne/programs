#include <iostream>
using namespace std;
class rectangle
{
    int length, breadth;
public:
    rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }
friend int area(rectangle);
};
int area(rectangle r)
{
    return r.length * r.breadth;
}
int main()
{
    rectangle r(10, 5);
    cout << "Area: " << area(r);
    return 0;
}
