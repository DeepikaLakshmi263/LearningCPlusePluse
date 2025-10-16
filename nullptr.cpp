#include <iostream>
using namespace std;

int main(){

    int a = 0;
    //int *z = (int)0;
    int *p = 0;
    int *q = nullptr;  // modern C++
    int *r = NULL;     // older C++ code

    int x = 9;
    int *s = &x;

     cout << p << "\n";
     cout << q << "\n";
     cout << r ;
     cout << s;

}