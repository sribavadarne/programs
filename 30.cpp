#include <iostream>
using namespace std;
class distance
{
private:
    int km, m;
public:
    distance(int k, int mt)
    {
        km= k;
        m= mt;
    }
friend distance add(distance, distance);
    void display()
    {
        cout<<km<<" km"<<m<<" m";
    }
};
distance add(distance d1,distance d2)
{
    return distance(d1.km+d2.km,d1.m+d2.m);
}
int main()
{
    distance d1(2,300),d2(3,400);
    distance d3= add(d1,d2);
    d3.display();
return 0;
}
