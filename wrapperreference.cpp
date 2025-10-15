#include <iostream>
#include <functional>
#include <vector>

int main() {
    int a = 10, b = 20;

    // Create a vector of references to a and b
    std::vector<std::reference_wrapper<int>> refs = {a, b};

    std::cout << "Before modification:\n";
    std::cout << "a = " << a << ", b = " << b << std::endl;

    // Modify the values through the references
    for (auto& r : refs) {
        r.get() += 1;  // increments the original variables
    }

    std::cout << "After modification:\n";
    std::cout << "a = " << a << ", b = " << b << std::endl;

   // refs.get() += 1;  //can't accesss get method : error: no member named 'get' in 'std::vector<std::reference_wrapper<int>>
   // refs += 1; // no viable overloaded error +=

    std::cout << "After modification:\n";
    std::cout << "a = " << a << ", b = " << b << std::endl;

    return 0;
}
