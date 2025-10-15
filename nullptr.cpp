#include <iostream>
using namespace std;

int main(){

    int *p = 0;
    int *q = nullptr;  // modern C++
     int *r = NULL;     // older C++ code

     cout << p << "\n";
     cout << q << "\n";
     cout << r ;

}