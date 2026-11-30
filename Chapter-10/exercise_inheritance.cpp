#include<iostream>
#include<cmath>
using namespace std;

/*
Create 2 classes:-
    1. SimpleCalculator - Takes input of 2 numbers using a uitlity and perform + ,- ,*,/ and displays the result using function.
    2. ScientificCalculator - Takes input of 2 numbers using a uitlity and performs any four scientific operations of your choice and displays the results using another function.
    
    Create another class HybridCalculator and inherit it using these 2 classes:
    Q1. What type of inheritance afre you using ? --> Multiple inheritance
    Q2. Which mode of Inheritance are you using ? --> publilc SimpleCalculator , public ScientificCalculator
    Q3. Create an object of HybridCalculator and display results of simple and scientific calculator.
    Q4. How is code reusability implemented?
*/

class SimpleCalculator{
    int a , b;
    public:
    void setDataSimple(){
        cout<<"Enter the value of a: "<<endl;
        cin>>a;
        cout<<"Enter the value of b: "<<endl;
        cin>>b;
    }
    void performOperationSimple(){
        cout<<"The value of a+b is "<<a+b<<endl;
        cout<<"The value of a-b is "<<a-b<<endl;
        cout<<"The value of a*b is "<<a*b<<endl;
        cout<<"The value of a/b is "<<a/b<<endl;
    }
};
class ScientificCalculator{
     int a , b;
    public:
    void setDataScientific(){
        cout<<"Enter the value of a: "<<endl;
        cin>>a;
        cout<<"Enter the value of b: "<<endl;
        cin>>b;
    }
    void performOperationScientific(){
        cout<<"The value of sin(a) is "<<sin(a)<<endl;
        cout<<"The value of cos(a) is "<<cos(a)<<endl;
        cout<<"The value of exp(a) is "<<exp(a)<<endl;
        cout<<"The value of tan(a) is "<<tan(a)<<endl;
    }

};

class HybridCalcualtor : public SimpleCalculator, public ScientificCalculator{

};

int main(){
    // ScientificCalculator calc;
    
    HybridCalcualtor calc;
    calc.setDataSimple();
    calc.performOperationSimple();
    calc.setDataScientific();
    calc.performOperationScientific();

    return 0;

}