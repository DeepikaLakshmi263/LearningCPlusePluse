//Standard libraries already has a header guard


/*
#include <iostream>
#include <iostream>

int main(){
    std::cout << "Hey 14/10/20225";
    return 0;
}*/

#include <iostream>
#include "MyHeader/headguard.h"  // include the header with function definition
//#include "MyHeader/headguard.h" //getting redefinition of sidesoftriangle error

int main() {
    int sides = sidesOfTriangle();  // call the function
    std::cout << "A triangle has " << sides << " sides." << std::endl;
    return 0;
}
