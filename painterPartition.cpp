#include<iostream>
using namespace std;
#include<vector>
#include<climits>
bool isPossible(vector<int> &arr,int n,int m,int mid){
    int painter=1 , time =0;
    for(int i=0; i<n ; i++){
        if (time +arr[i]<=mid)
        {
            time+=arr[i];
        }
        else {
            painter++;;
             time =arr[i];
        }
    }
  
if(painter<=m)
    {
        return true;
    }
    else{
        return false;
    }
    }
       


int minTimeToPaint(vector<int> &arr,int n,int m){
    int st=0;
    int end =0;
    int mid ;
    int maxValue=INT_MIN;
    int sum=0;
    for(int i =0 ; i<n ;i++){
        sum+=arr[i];
        maxValue=max(maxValue ,arr[i]);

    }
    st=maxValue;
    end=sum;
    int ans;
    while(st<=end)
    {
        mid = st +(end-st)/2;
        if(isPossible(arr,n,m,mid))//true -> left 
       { ans = mid;
        end =mid-1;}
        else{
            st=mid+1;//right side
        }

    }
   
}


int main(){
    vector<int>arr={40,30,10,20};
    int n =4 ,m=2;
    cout<<minTimeToPaint(arr,n,m);
    return 0;}