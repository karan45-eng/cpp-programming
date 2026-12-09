#include<iostream>
using namespace std;

/*
Class template with multiple parameters
template <class T1, class T2>
class ClassName
{
    T1 variable1;
    T2 variable2;
};
*/

template <class T1, class T2>
class myClass{
    
    T1 data1;
    T2 data2;

    public:
    myClass(T1 a, T2 b){
        data1 = a;
        data2 = b;
    }

    void display(){
        cout<<this->data1<<" "<<this->data2<<endl;
    }
    
};

int main(){
    myClass <int, char> obj1(1, 'A');
    obj1.display();

    myClass <float, string> obj2(2.5, "Hello");
    obj2.display();

    return 0;
}