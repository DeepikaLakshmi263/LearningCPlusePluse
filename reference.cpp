#include <iostream>
using namespace std;

int main() {
    int x = 10;
    int& ref = x;

    cout << "x = " << x << endl;        
    cout << "ref = " << ref << endl;    

    ref = 20;  
    cout << "x after changing ref = " << x << endl; 
    cout << "ref after changing ref = " << ref << endl; 

    cout << "x  address = " << &x << endl; 
    cout << "ref address = " << &ref << endl; 

    int *ptr = &ref;
    cout << "pointer  address which is referred to reference variable = " << ptr<< endl;

    //Chaning reference 

    int a = 30;
    int& refofa = a;

    cout << "a = " << a << endl;
    cout << "refofa = " << refofa << endl;

    int b = 40;
    refofa = b;

    cout << "b = " << b << endl;
    cout << "a = " << a << endl;
    cout << "refofa = " << refofa << endl;


    return 0;
}
