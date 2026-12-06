#include<iostream>
using namespace std;


template <class T>
class vector{
    public:
    T *arr;
    int size;

    vector(int m){
        size = m;
        arr = new T[size];
    }

    T dotSum(vector &v){
        T d = 0;
        for(int i=0; i<size; i++){
            d += this->arr[i] * v.arr[i];
        }
        return d;
    }

};

int main(){
    vector <float> v1(3);
    v1.arr[0] = 4.5;
    v1.arr[1] = 2.5;
    v1.arr[2] = 3.5;

    vector <float> v2(3);
    v2.arr[0] = 1.5;
    v2.arr[1] = 2.5;
    v2.arr[2] = 3.5;

    float a = v1.dotSum(v2);
    cout<<a<<endl;

    vector <int> v3(3);
    v3.arr[0] = 1;
    v3.arr[1] = 2;
    v3.arr[2] = 3;

    int b = v3.dotSum(v3);
    cout<<b<<endl;

    return 0;
}