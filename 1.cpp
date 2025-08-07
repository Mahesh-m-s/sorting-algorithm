#include <bits/stdc++.h>
using namespace std;
//SELECTION BUBBLE INSERTION SORTING ALGORITHM:-

//SELECTION SORTING ALGO:
void selecting_sort(int arr[],int n){
    for(int i=0;i<=n-2;i++){
        int min = i;
        for(int j=i;j<=n-1;j++){
        if(arr[j]<arr[min]){
            min = j;
        }
    }
    int temp = arr[min];
    arr[min] = arr[i];
    arr[i] = temp;
    }
}

//BUBBLE SORT ALGO:
void bubble_sort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int didswap = 0;
        for(int j=0;j<n-1;j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                didswap = 1;
            }
        }
        //optimisation of code :- if it in first run 
        //doen't swap no need to check for other outer loop
        if(didswap ==0){
            break;
        }

    }

}

void recursivebubble_sort(int arr[],int n){
    if(n==1) return;
    for(int i=0;i<n-1;i++){
        if(arr[i] > arr[i+1]){
            int temp = arr[i+1];
            arr[i+1] = arr[i];
            arr[i]   = temp;
        }
    }
    recursivebubble_sort(arr,n-1);
}

//INSERTION SORT:
void insertion_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }
}

void recursive_insertion_sort(int arr[],int i,int n){
    if(i==n) return ;
    int j=i;
    while(j>0 && arr[j-1]>arr[j]){
        int temp = arr[j-1];
        arr[j-1]  = arr[j];
        arr[j]  = temp;
        j--;
    }
    recursive_insertion_sort(arr,i+1,n);
}


int main(){
    int n;
    cout<<"enter a num:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    selecting_sort(arr,n);
    bubble_sort(arr,n);
    recursivebubble_sort(arr,n);
    insertion_sort(arr,n);
    recursive_insertion_sort(arr,0,n);

    for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
return 0;
}