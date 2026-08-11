#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vect;
    
    cout<<vect.size()<<endl;
    cout<<vect.capacity()<<endl;

    vect.push_back(1);
    cout<<vect.size()<<endl;
    cout<<vect.capacity()<<endl;

    vect.push_back(2);
    cout<<vect.size()<<endl;
    cout<<vect.capacity()<<endl;
    
    vect.push_back(3);
    cout<<vect.size()<<endl;
    cout<<vect.capacity()<<endl;

    vect.push_back(4);
    vect.push_back(5);
    cout<<vect.size()<<endl;
    cout<<vect.capacity()<<endl;
}