#include <iostream>
#include<string>
#define username 1
using namespace std;

int main(){
    cout << string(username) << " says hello " ;
    cout << "program completed";

    #undef username

    //cout << string(username) << " says bye " ;

    return 0;
}
