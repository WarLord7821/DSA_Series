#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int bruteforce(vector<int> arr){
    int n = arr.size();

    for(int i = 0;i<n;i++){
        int frq = 0;
        for(int j = 0;j<n;j++){
            if(arr[i]==arr[j]){
                frq++;
            }
        }
        if(frq>=n/2){
            return arr[i];
        }
    }

    return -1;
}


int optimizedapproach(vector<int> arr){

    sort(arr.begin(), arr.end());
    int ans = arr[0];
    int n = arr.size();
    if(n==0){
        return -1;
    }
    
    int count = 1;

    for(int i = 1;i<n;i++){
    if(arr[i]==arr[i-1]){
        count++;

    }
    else{
        count = 1;
        ans = arr[i];
    }
    if(count>=n/2){
        return ans;

    }
    
    }   
return -1;

}


int morrealgorithm(vector<int>arr){
    int freq = 0;
    int n = arr.size();
    if(n==0){
        return -1;
    }
    int ans = arr[0];

    for(int i = 0; i<n;i++){
        if(freq==0){
            ans = arr[i];
        }
        if(arr[i]==ans){
            freq++;
        }
        else{
            freq--;
        }
    }

    return ans;
}

int main(){
    vector<int> arr = {3, 3, 1, 2, 4, 4, 2, 4, 4};
    int n = arr.size();
    cout<<"Majority element using brute force O(n^2)is: " << bruteforce(arr)<<endl;
    cout<<"Majority element using optimized approach O(nlogn)is: " << optimizedapproach(arr)<<endl;
    cout<<"Majority element using Moore's algorithm O(n)is: " << morrealgorithm(arr)<<endl;

    return 0;
}