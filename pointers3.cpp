#include <iostream>
using namespace std;

void changeA(int a){  //pass by value
    a = 20;
    cout<<"Value of (a) inside of changeA function is : "<<a<<endl;
}

int main(){
    int a = 10;
    changeA(a);

    cout<<"Value of (a) inside of main function is : "<<a<<endl;
    return 0;
}