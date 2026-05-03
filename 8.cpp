#include <iostream>
using namespace std;
class square{
public:
    int side;
    void getdata(int s){
side=s;
}
int area(){
    return side*side;
}
};
int main(){
square *ptr;
ptr=new square();
ptr->getdata(12);
cout<<"Area: "<<ptr->area()<<endl;
delete ptr;
return 0;
}
