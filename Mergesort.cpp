#include<iostream>
using namespace std;
void merge(int arr[],int left,int mid,int right){
    int h=left;
    int i=left;
    int j=mid+1;
    int arr2[50];
    while((h<=mid)&&(j<=right)){
        if(arr[h]<=arr[j]){
            arr2[i]=arr[h];
            h=h+1;
        }
        else{
            arr2[i]=arr[j];
            j+=1;
        }
        i+=1;
    }
    if(h>mid){
        for(int k=j;k<=right;k++){
            arr2[i]=arr[k];
            i+=1;
        }
    }
    else{
        for(int k=h;k<=mid;k++){
            arr2[i]=arr[k];
            i+=1;
        }
    }
    for(int k=left;k<=right;k++){
        arr[k]=arr2[k];
    }
}
void mergesort(int arr[],int left,int right){
    if(left<right){
        int mid=(left+right)/2;
        mergesort(arr,left,mid);
        mergesort(arr,mid+1,right);
        merge(arr,left,mid,right);
    }
}
int main(){
    int arr[]={0,1,8,5,3,6,2,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    mergesort(arr,0,n-1);
    cout<<"The sorted array is: "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}