#include<iostream>
using namespace std;


// float funci(int  a, int b){
//     float avg = (a+b)/2.0;
//     return avg;
// }

// float funcf(float  a, float b){
//     float avg = (a+b)/2.0;
//     return avg;
// }

template <class T1, class T2>
float func(T1 a, T2 b){
    float avg = (a+b)/2.0;
    return avg;
}
int main(){
    // float a;
    // a = funci(5, 6);
    // cout<<"The average is: "<<a<<endl;
    // float b;
    // b = funcf(5.5, 6.5);
    // cout<<"The average is: "<<b<<endl;
    float c = func(5, 6);
    cout<<"The average is: "<<c<<endl;
    return 0;
}