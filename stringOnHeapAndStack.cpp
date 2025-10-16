#include <iostream>
#include <string>
using namespace std;

int main() {
    string small = "Hi";
    string large = "This is a much longer string";
    
    // Check if pointer is inside the string object
    void* obj_addr = &small;
    void* buf_addr = (void*)small.c_str();
    
    cout << "Small string object: " << obj_addr << "\n";
    cout << "Small string buffer: " << buf_addr << "\n";
    cout << "SSO? " << (buf_addr >= obj_addr && 
                        buf_addr < (char*)obj_addr + sizeof(small)) << "\n\n";
    
    obj_addr = &large;
    buf_addr = (void*)large.c_str();
    
    cout << "Large string object: " << obj_addr << "\n";
    cout << "Large string buffer: " << buf_addr << "\n";
    cout << "SSO? " << (buf_addr >= obj_addr && 
                        buf_addr < (char*)obj_addr + sizeof(large)) << "\n";
}