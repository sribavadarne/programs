#include <iostream>
using namespace std;
class student
{
    int mark1, mark2;
public:
    student(int m1, int m2)
    {
        mark1 = m1;
        mark2 = m2;
    }
friend void average(student);
};
void average(student s)
{
    float avg = (s.mark1 + s.mark2) / 2.0;
    cout<<"average: "<< avg;
}
int main()
{
    student s(85, 95);
    average(s);
    return 0;
}
