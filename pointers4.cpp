#include <iostream>
using namespace std;

void changeA(int* ptr){  //pass by reference
    *ptr = 20;  //we are changing the value of a through pointer using defrence operator (*)
    cout<<"Value of (a) inside of changeA function is : "<<*ptr<<endl;
}

int main(){
    int a = 10;


    changeA(&a);  /* (&a)we are passing the address of the variabe a*/

    cout<<"Value of (a) inside of main function is : "<<a<<endl;
    return 0;
}