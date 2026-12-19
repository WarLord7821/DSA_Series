#include <iostream>

using namespace std;

int main(){

int a = 5;
    
int* ptr = &a;
int** ptr2 = &ptr;

cout<<"Value at address stored in pointer ptr: "<<*(ptr)<<endl;
cout<<"Value at address stored in pointer ptr2: "<<*(ptr2)<<endl;

cout<<"Value of variable inside ptr using address of ptr2: "<<**(ptr2)<<endl;
    return 0;
}