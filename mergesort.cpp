
#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr, int st, int end, int mid) {

    vector<int> temp;

    int i = st;
    int j = mid + 1;

    // Compare and merge both halves
    while(i <= mid && j <= end) {

        if(arr[i] > arr[j]) {
            temp.push_back(arr[j]);
            j++;
        }
        else {
            temp.push_back(arr[i]);
            i++;
        }
    }

    // Remaining elements of left half
    while(i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    // Remaining elements of right half
    while(j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    // Copy sorted elements back into original array
    for(int idx = 0; idx < temp.size(); idx++) {
        arr[st + idx] = temp[idx];
    }
}

void mergesort(vector<int>& arr, int st, int end) {

    // Base condition
    if(st >= end) {
        return;
    }

    int mid = st + (end - st) / 2;

    // Divide left half
    mergesort(arr, st, mid);

    // Divide right half
    mergesort(arr, mid + 1, end);

    // Merge both sorted halves
    merge(arr, st, end, mid);
}

int main() {

    vector<int> arr = {12, 31, 35, 8, 32, 17};

    mergesort(arr, 0, arr.size() - 1);

    for(int value : arr) {
        cout << value << " ";
    }

    cout << endl;

    return 0;
}
