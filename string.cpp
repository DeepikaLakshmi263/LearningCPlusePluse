
//String address is a stack, but the underlying datastructre for storing string aka INTERNAL CHARACTER BUFFER CHANGES


#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "Hello";
    cout << &s << "\n";
    cout << " Character buffer address"   << (void*)s.c_str() ;


    s += " World";      // append
    cout << &s << "\n";
    s[0] = 'h';         // modify a character
    cout << s << "\n";          // prints "hello World"

    
s += "loremdshalkgkawljhgjdkasdjkahgkjdaklghdjsahgfdjlksghjsahgdkjhgajhgejhgdljksabdgsajkghaskejhgasjhgdksgahlkhgfjdhkjrhejklwl";      // append
cout << &s << "\n";
    cout << " Character buffer address string"   << (void*)s.c_str() << "\n";
        cout << " Character buffer address"   << s.c_str() ;


    cout << &s;
}
