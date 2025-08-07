#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &arr,int low,int mid,int high){
    vector<int> temp;
    int left = low,right = mid+1;
    while(left <= mid && right <= high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;
        }
    }
        //if either of array is over then other array sholud join temp
        while(left<=mid){
            temp.push_back(arr[left]);
            left++;
        }
        while(right<=high){
            temp.push_back(arr[right]);
            right++;
        }
        //for copying from temp to array:
        for(int i=low;i<=high;i++){
            arr[i]= temp[i-low];
            //
        }

    }
void merge_sort(vector<int> &arr,int low,int high){
    if(low>=high) return;//base 
    int mid = (low + high)/2;
//for dividing a array:
    merge_sort(arr,low,mid);
    merge_sort(arr,mid+1,high);
//for merging a array:
    merge(arr,low,mid,high);

}
int main(){
    int n;
    cout<<"enter a size of an array:";
    cin>>n;
    
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    merge_sort(arr,0,n-1);
    // merge_sort(arr,0,arr.size()-1);


    // for(int val : arr)
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    
    return 0;
}