#include<iostream>
using namespace std;
class Student{
    public:
    static int x;
};
int Student::x;
int main(){
    Student S1, S2;
    S1.x = 5;
    S2.x = 7;
    cout<<"The value of x is: "<<S1.x<<endl;
    cout<<"The value of x is: "<<S2.x<<endl;
}

/*
OUTPUT:
The value of x is: 7
The value of x is: 7
*/