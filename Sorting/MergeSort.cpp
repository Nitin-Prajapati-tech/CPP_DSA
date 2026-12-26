#include<iostream>
#include<vector>
using namespace std;
//merge / combine steps;
void merge(int arr[], int l , int r, int mid){ 
   vector<int> temp;
   int i = l;
   int j = mid+1;
   while(i<=mid && j<=r){
    if(arr[i]<=arr[j]){
        temp.push_back(arr[i++]);
    }
    else{
        temp.push_back(arr[j++]);
    }
   }
   while(i<=mid){
      temp.push_back(arr[i++]);
   }
   while(j<=mid){
     temp.push_back(arr[j++]);
   }
   //vector -> org arr;
   for(int idx = l , x = 0; idx <= r; idx++ ){
    arr[idx] = arr[x++];
   }
}
//recursion;
void mergeSort(int arr[], int l , int r ){
    if(l<=r){
        return;
    }
    int mid = l+(r-l)/2;
    mergeSort(arr, l , mid); //left;
    mergeSort(arr, mid+1, r); //right;
    merge(arr, l , mid, r); // conqure
}
void printArr(int arr[], int n){
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int arr[6] = {6,3,7,5,2,4};
    int n = 6;
    mergeSort(arr, 0 , n-1);
    printArr(arr, n);
    return 0;
}
