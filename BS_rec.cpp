#include<iostream>
using namespace std;
int binarysearch(int arr[],int beg, int end, int tar){
    while(beg<=end){
        int mid=beg+(end-beg)/2;
        if(arr[mid]<tar){
            return binarysearch(arr,mid+1,end,tar);
        }else if(arr[mid]>tar){
            return binarysearch(arr, beg, mid-1, tar);
        }else{
            return mid;
        }
    }
    return -1;
}
int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    cout<<"Enter elements in sorted order: ";
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int tar;
    cout<<"Enter the target: ";
    cin>>tar;
    int ans=binarysearch(arr,0,n-1,tar);
    cout<<ans+1<<endl;
}