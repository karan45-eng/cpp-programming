#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    // Connecting our file with output stream
    ofstream hout("sample60.txt");

    // Creating a name string and filling it with the string entered by the user
    string name;
    cout << "Enter your name: ";
    cin >> name;

    // Writing a string to the file
    hout << name + " is my name";
    hout.close();

    ifstream hin("sample60.txt");
    string content;
    hin >> content;

    cout << "The content of this file is: " << content;
    hin.close();

    return 0;
}