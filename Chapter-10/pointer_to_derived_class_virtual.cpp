#include<iostream>
using namespace std;

class base_class{
    public:
    int var_base=10;
    virtual void display() = 0;  // do nothing function ->  pure virtual function
};
class derived_class: public base_class{
    public:
    int var_derived = 5;
    void display(){
        cout<<"2 This is base class value: "<<var_base<<endl;
        cout<<"2 This is derived class value: "<<var_derived<<endl;
    }
};

int main(){
    
    base_class *base_class_pointer;
  
    derived_class obj_derived;

    base_class_pointer = &obj_derived; 
    base_class_pointer->display();
    
    return 0;
}