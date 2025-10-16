#include <iostream>
namespace first_space {
    void func() { std::cout << "Hello!\n"; }
    void another() { std::cout << "Another!\n"; }
}

using first_space::func;

int main() {
    func();             
    // another();       //  Error, still needs namespace
    first_space::another(); // Works
}
