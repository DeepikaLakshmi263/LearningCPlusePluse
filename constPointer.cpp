#include <iostream>
using namespace std;

int main(){
    
    int x = 10;
    int const *p = &x;
    cout << x << "\n";
    cout << *p << "\n";

    x = 30;
    //*p = 80; error : read only variable is not assignable..!

    cout << x << "\n";
    cout << *p << "\n";
    return 0;
}