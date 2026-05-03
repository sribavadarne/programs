#include <iostream>
using namespace std;
class Shape
{
public:
    virtual void area(){
    cout<<"Area!!";
    }
};
class Circle : public Shape
{
public:
    void area()
    {
        float r = 5;
        cout << "Area of circle: " << 3.14 * r * r << endl;
    }
};
class Rectangle : public Shape
{
public:
    void area()
    {
        cout << "Area of rectangle: " << 10 * 5 << endl;
    }
};
int main()
{
    Circle c;
    Rectangle r;
    c.area();
    r.area();
    return 0;
}
