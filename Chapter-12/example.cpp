#include <iostream>
using namespace std;

template <class T>
class Vector
{
    T value;

public:
    Vector(T x)
    {
        value = x;
    }

    void display()
    {
        cout << value << endl;
    }
};

int main()
{
    Vector<int> v1(10);
    Vector<float> v2(10.5);
    Vector<char> v3('A');

    v1.display();
    v2.display();
    v3.display();

    return 0;
}