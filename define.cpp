#include <iostream>
//#define DEBUG

using namespace std;

int main() {
    #ifdef DEBUG
        cout << "Debugging is going on" << endl;
    #endif

    #ifndef DEBUG
        cout << "No Debugging" << endl;
    #endif

    return 0;
}
