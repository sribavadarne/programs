#include <iostream>
using namespace std;
template <class T>
class Calculator
{
private:
    T a,b;
public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }
void display()
    {
        cout << "Addition: " << a+ b << endl;
        cout << "Subtraction: " << a -b << endl;
        cout << "Multiplication: " << a*b << endl;
        if(b!=0){
        cout << "Division: " << a/b << endl;
        }else{
        cout<<"Division by zero is not possible!!!";}
    }
};
int main()
{
    Calculator<int> c1(18,7);
    c1.display();
    Calculator<double> c2(8.4,0.0);
    c2.display();

    return 0;
}
