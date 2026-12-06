#include <iostream>
using namespace std;


template <class T>   // Template class definition
class ClassName             // A class template that can hold any data type
{
    T variable;   // T can be any data type (int, float, char, etc.)

public:
    ClassName(T value)
    {
        variable = value;
    }
};
