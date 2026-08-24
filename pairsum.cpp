#include <iostream>
using namespace std;

int main(){
    cout<<"Brute Force, here we check sum of each individual pair of elements in the array and check if it is equal to the target sum or not."<<endl;
    
    int arr[] = {2,7,11,15};
    int target = 9;

    for(int i = 0; i<sizeof(arr)/sizeof(arr[0]);i++){
        for(int j = i+1; j<sizeof(arr)/sizeof(arr[0]);j++){
            if(arr[i]+arr[j]==target){
                cout<<"The pair is: "<<arr[i]<<" and "<<arr[j]<<endl;
            }
        }
    }

    cout<<endl;
    cout<<"Using 2 Pointer Approach:"<<endl;

    int n = sizeof(arr)/sizeof(arr[0]);
    int i = 0;
    int j = n-1;

    while(i<j){
        int PS = arr[i]+arr[j];
        if(PS==target){
            cout<<"The pair is: "<<arr[i]<<" and "<<arr[j]<<endl;
            break;
        }
        else if(PS<target){
            i++;
        }
        else{
            j--;
        }
    }

}