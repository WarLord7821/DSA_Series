#include <iostream>

using namespace std;

int pow(int x,int n){

    int ans = 1;

    while(n>0){
        int dig = n % 2;
        n = n/2;

        if(dig == 1 ){
        ans = ans * x;
        }
            x = x*x;

    }

    return ans;
}

int main(){

    cout<<"Enter number"<<endl;
    int x = 0;
    cin>>x;

    cout<<"Enter Power of number"<<endl;
    int n = 0;
    cin>>n;

    int ans = pow(x,n);

    cout<<ans<<endl;

    return 0;
}