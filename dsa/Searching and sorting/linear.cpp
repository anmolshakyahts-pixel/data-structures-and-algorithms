#include<iostream>
using namespace std;
int search(int *arr,int size,int n){

    for(int i =0; i<size;i++){
        if(n ==arr[i]){
            return i;
        }
    }
return -1;

}
int searchBt(int *arr,int size,int n){
    int mid =size/2;
    int lo = 0;
    int hi =size -1;
    while(lo<=hi){
        int mid =lo + (hi - lo) / 2; 

        if(arr[mid]==n){
            return mid;
        }
        else if(arr[mid]>n){
            hi= mid -1;
        }else{
            lo = mid+1;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,5,52,65};
    cout<<" Index: "<<search(arr,4,65)<<endl;
    cout<<" Index: "<<searchBt(arr, 4 , 65);
}