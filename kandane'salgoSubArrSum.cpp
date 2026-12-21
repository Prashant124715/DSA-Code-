#include<iostream>
using namespace std;
#include<climits>
int main()
{
    int maxsum=INT_MIN;
    int arr[]={-2,1,-3,4,-1,2,1,-5,4};
    int n=9;
    int currsum=0;
    for(int i=0; i<n;i++)
    {
        currsum+=arr[i];
        maxsum=max(maxsum,currsum);
        if(currsum<0)
        {
            currsum=0;
        }
        
    }
    cout<<maxsum<<endl;
}
