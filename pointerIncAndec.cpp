#include <iostream>
using namespace std;

int main(){
    int arr[] = {10, 20, 30, 40, 50};
    int *p = arr;
    
    cout << *p << "\n";
    cout << *p++ << "\n";
    cout << *++p << "\n";
    cout << ++*p << "\n";
    cout << (*p)++;

    cout<<(*p);

}