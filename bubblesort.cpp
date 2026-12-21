#include<iostream>
using namespace std;

void bubbleSort(int arr[],int n){
    for(int i =0; i<n-1;i++){
        bool isSwapped=false;
        for(int j=0;j<n-i-1;j++){
            if (arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwapped=true; 
            }
        }
        if(!isSwapped){
            break;
        }       
    }
}
int main(){
    int n = 5;
    int arr[]={4,3,6,7,1};
    bubbleSort(arr, n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}