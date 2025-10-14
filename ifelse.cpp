#include <iostream>
using namespace std;

#define VERSION 2

void printSomething(){
    cout << "Something";
}

int main() {
    #if VERSION == 1
        cout << "Running Version 1 of the program" << endl;
    #elif VERSION == 2
        cout << "Running Version 2 of the program" << endl;
    #else
        cout << "Running an unknown version of the program" << endl;
   #endif
    printSomething();
    return 0;
}

int main(){
    return 1;
}
