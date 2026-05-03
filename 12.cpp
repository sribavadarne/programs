#include <iostream>
using namespace std;
class complexno
{
    int real,imag;
public:
    complexno(int r, int i)
    {
        real= r;
        imag= i;
    }
    friend complexno add(complexno, complexno);
void display()
    {
        cout<<real<<"+"<<imag<<"i";
    }
};
complexno add(complexno c1, complexno c2)
{
    return complexno(c1.real + c2.real,c1.imag + c2.imag);
}
int main()
{
    complexno c1(2, 3);
    complexno c2(4, 5);
    complexno c3 = add(c1, c2);
    c3.display();
    return 0;
}
