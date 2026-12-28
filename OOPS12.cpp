#include<iostream>
using namespace std;
class X{
    public:
    int a = 15;
};
class Y{
    public:
    int a = 10;
};
class Z: public X, public Y{
    public:
    void value(){
        cout<<"The value of a is: "<<X::a;
    }
};
int main(){
    Z z1;
    z1.value();
}

/*
OUTPUT:
The value of a is: 15
*/