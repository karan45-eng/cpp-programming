#include <iostream>
#include <fstream>
/*
The useful classes for working with files are:
1. fstreambase
2. ifstream --> derived from fstreambase // reading from a file
3. ofstream --> derived from fstreambase // writing to a file
*/

// In order work with files in c++, you will have to open it. primarily, there are two ways to open a file in c++:
// 1. Using the constructor 
// 2. Using the member function open() of the class

using namespace std;

int main(){
   string st = "Hello karan";
   string st2;
   // opening file using constructor and writing it
    // ofstream out("sample.txt");  // Writing to a file using constructor
    // out << st;

    // opening file using constructor and reading it
    ifstream in("sample.txt");  // Reading from a file using constructor
    // in>> st2;
    getline(in, st2); // to read the whole line from the file
    cout<<st2<<endl;




    return 0;

}