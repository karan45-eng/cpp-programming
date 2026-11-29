#include<iostream>
using namespace std;

class complex{
    int a;
    int b;

    public:
    void setdata(int v1, int v2){
        a=v1;
        b=v2;
    }

    void setDataBySum(complex o1, complex o2)  // o1 and o2 is objects of complex class
    {
        a = o1.a+o2.a;
        b = o1.b+o2.b;
    }

    void printComplex(void){
        cout<<"Your complex number is: "<<a<<" + i"<<b<<endl;
    }
    
};

int main(){
    complex c1,c2,c3;
    c1.setdata(2,3);
    c1.printComplex();
    c2.setdata(4,3);
    c2.printComplex();
    
    c3.setDataBySum(c1,c2);
    c3.printComplex();

    return 0;


}