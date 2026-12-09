#include<iostream>
using namespace std;

template <class T1 = int, class T2 = float , class T3 = char>  // Default parameters for template class 
class Karan{
    T1 a;
    T2 b;
    T3 c;
    public:
    Karan(T1 x, T2 y, T3 z){
        a = x;
        b = y;
        c = z;
    }
    void display(){
        cout<<"The value of a is: "<<a<<endl;
        cout<<"The value of b is: "<<b<<endl;   
        cout<<"The value of c is: "<<c<<endl;
    }
};
int main(){
    Karan<>K(1, 2.5, 'A');  // Using default parameters
    K.display();

    cout<<endl;
    Karan<float, string, char> P(3.5, "Hello", 'B');  // Using custom parameters
    P.display();

    return 0;
}