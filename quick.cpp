#include <bits/stdc++.h>
using namespace std;
int partion(vector<int> &arr,int low,int high){
    int pivot = arr[low];
    int i = low,j = high;
    while(i<j){
        while(arr[i] <= pivot && i<=high){
            i++;
        }
        while(arr[j] > pivot && j>= low){
            j--;
        }
        if(i<j){
        // int temp = arr[j];
        // arr[j] = arr[i];
        // arr[i] = temp;
        swap(arr[i],arr[j]);
    }

    //low to correct place in array:
    // int te = arr[j];
    // arr[j] = arr[low];
    // arr[low] = te;
    }
    swap(arr[low],arr[j]);
    return j;

}


void quick_sort(vector<int> &arr,int low,int high){
    if(low<high){
        int part = partion(arr,low,high);
        quick_sort(arr,low,part-1);
        quick_sort(arr,part+1,high);
    }
}
int main(){
    int n;
    cout<<"enter a no element:";
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    quick_sort(arr,0,n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i];
    }

    return 0;
}