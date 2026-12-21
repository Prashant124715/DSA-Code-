#include<iostream>
using namespace std;
#include<vector>
vector<int>twosum(vector<int>&nums, int target)
{
    int st =0 , end = nums.size()-1;
    while(st < end)
    {
        int sum = nums[st] + nums[end];
        if(sum == target)
        {
            return {st, end};
        }
        else if(sum < target)
        {
            st++;
        }
        else
        {
            end--;
        }
    }
    return {};
}

int main()
{
     vector<int>vec={2,7,11,15};
     int target=13;
vector<int>ans = twosum(vec,target);
cout<<"["<<ans[0]<<","<<ans[1]<<"]";
    
    
}