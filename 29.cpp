#include <iostream>
using namespace std;
class shape
{
public:
    virtual void area()=0;
};
class circle: public shape
{
public:
    void area()
    {
        cout<<"Area of the circle: "<<78.5<<endl;
    }
};
int main()
{
    circle c;
    c.area();
    return 0;
}
