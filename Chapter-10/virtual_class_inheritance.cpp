#include <iostream>
using namespace std;
/*
Inheritance:
Student --> Test
Student --> Sports
Test --> Result
Sports --> Result
*/
class Student
{
protected:
    int roll_number;

public:
    void set_number(int a)
    {
        roll_number = a;
    }
    void print_number(void)
    {
        cout << "Your roll number is " << roll_number << endl;
    }
};
class Test : virtual public Student
{
protected:
    float maths, physics;

public:
    void set_marks(float m1, float m2)
    {
        maths = m1;
        physics = m2;
    }
    void print_marks(void)
    {
        cout << "Your result is here:" << endl
             << "Maths = " << maths << endl
             << "Physics = " << physics << endl;
    }
};
class Sports : virtual public Student
{
protected:
    float score;
public:
    void set_score(float a)
    {
        score = a;
    }
    void print_score(void)
    {
        cout << "Your PT score is: " << score << endl;
    }
};
class Result : public Test, public Sports
{
private:
    float Total;

public:
    void display(void)
    {
        Total = maths + physics + score;
        print_number();
        print_marks();
        print_score();
        cout << "Your total score is: " << Total << endl;
    }
};
int main()
{
    Result karan;
    karan.set_number(1098);
    karan.set_marks(95, 93.25);
    karan.set_score(9);
    karan.display();
    return 0;
}