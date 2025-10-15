#include <iostream>

int main(){
    int x = 10;
    std::cout << "x = " << x << std::endl;
     std::cout << "accessing address of x = " << &x << std::endl;
    int *pointerOfX = &x;
    std::cout <<"pointer x = "<< &pointerOfX << std::endl;
    std::cout <<"assessing value of x throught its address using pointer  = " << *pointerOfX << std::endl;


    int y;
    int *ptrofy;
    std::cout<< "y = "<< y <<std::endl;
    std::cout<<"addr of y = "<< &y <<std::endl;
    std::cout<<"pointer y, just declared = " << ptrofy << std::endl;

   std::cout<< "After assigning value"<< y <<std::endl;


    y = 20;
    std::cout<< "y = "<< y <<std::endl;
    std::cout<<"addr of y, no pointer= "<< &y <<std::endl;
    std::cout<<"pointer still pointting to = " << ptrofy << std::endl;

    //Changina value throught pointer
   // ptrofy = &y;
    *ptrofy = 99;
    std::cout<< "y = "<< y <<std::endl;
    std::cout<<"addr of y, and pointer pointing to = " << ptrofy << std::endl;

    int z;
   // int z;
    std::cout<< "z = "<< z <<std::endl;
    std::cout<<"addr of z = " << &z << std::endl;

    return 0;
}