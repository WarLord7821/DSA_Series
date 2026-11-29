#include <iostream>
#include <vector>
using namespace std;

int secondLargestEle(vector<int> arr){
    int n = arr.size();

    if(n<2){
        return -1;
    }

    int max1= 0;
    int max2 = 0;

    for(int i = 0; i<n;i++){
        if(arr[i]>max1){
            max2 = max1;
            max1 = arr[i];
        }
        else if(arr[i]>max2 && arr[i]!=max1){
            max2 = arr[i];
        }
    }
    return max2;
}

int main(){

    vector<int> arr = {1,2,323,5,92,99,323,23,12,99};
    cout<<"Second Largest element is: " <<secondLargestEle(arr)<<endl;
    return 0;
}