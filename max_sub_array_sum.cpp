#include <iostream>
using namespace std;

int main(){
    int n = 7;
    int arr[n] = {3,-4,5,4,-1,7,-8};
    
    cout<<"Printing all possible sub-arrays, using brute force O(n^3)"<<endl;
    cout<<endl;

    for(int st = 0;st<n;st++){
        for(int end = st; end<n;end++){
            for(int i = st; i<end;i++){
                cout<<arr[i];
            }
            cout<<"  ";
        }
        cout<<endl;
    }

    cout<<"Reducing the O(n^3) -> O(n^2), by using two for loops only and adding the sum of subarrays to the prevous sub-array's sum to get maximum sub-array sum. This is Still Brute Force"<<endl;
    cout<<endl;
    int maxSum = 0;

    for(int st = 0; st<n;st++){
        int currSum = 0;
        for(int end = st;end<n;end++){
            currSum += arr[end];
            maxSum = max(currSum,maxSum);
        }
    }
    cout<<"Maximum sum possible is: "<< maxSum << endl;


    cout<<"Using Kadane's Algorithm:"<<endl;
    int currksum = 0;
    int maxksum = INT_MIN;
    for(int i = 0;i<n;i++){
        currksum += arr[i];
        if(currksum<0){
            currksum = 0;
        }
        maxksum = max(maxksum,currksum);
    }
    cout<<"Maximum sum possible with Kadane's Algorithm is: "<< maxksum << endl;
}    