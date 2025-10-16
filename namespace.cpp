#include <iostream>  

//using namespace Room1;
//using namespace Room2;
namespace Room1 {
    void greet() {
        std::cout << "Hello from Room 1!" << std::endl;
    }
}

// namespace Room2 {
//     void greet() {
//         std::cout << "Hello from Room 2!" << std::endl;
//     }
// }

using namespace Room1;
int main() {
    // Room1::greet();  
    // Room2::greet(); 

    greet();
    
    return 0;  
}