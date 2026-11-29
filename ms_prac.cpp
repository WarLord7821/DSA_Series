#include <iostream>
#include <vector>

using namespace std;


void merge(vector <int> &arr, int st, int mid, int end){


    vector <int> temp;
    int i = st; int j = mid+1;

    while(i <= mid && j <=end){
        if(arr[i] >= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }
        
    }

    while(i <= mid){
        
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }

    // Copy the merged elements back to the original array
    for(int k = 0; k < temp.size(); k++){
        arr[st + k] = temp[k];
    }

}


void merge_sort(vector <int> &arr, int st, int end){
    if(st>=end){
        return;
    }

    int mid = st + (end-st)/2;

    merge_sort(arr, st, mid);

    merge_sort(arr,mid+1,end);

    merge(arr,st,mid,end);
}




int main(){
    vector <int> arr = {13,2,1,55,67,32,99,43};
    merge_sort(arr, 0, arr.size() - 1);

    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }
}