#include <iostream>
#include <vector>
using namespace std;

void printsubsets(vector<int>&arr ,vector<int>&ans,int i){
if(i==arr.size()){ //basecase hit 
    for (int n : ans){
        cout<< n <<endl;
    }
    //include
    ans.push_back(arr[i]);
    printsubsets(arr , ans , i+1);
    ans.pop_back(); //backtrack
    //exclude
    printsubsets(arr , ans , i+1);


}
}


int main() {
    vector<int> arr = {1, 2, 8, 4, 9};
    vector<int>ans;//store subsets

    printsubsets(arr , ans , 0);

    return 0;
}