
#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int>& arr, int st, int end) {

    int idx = st - 1;
    int pivot = arr[end];

    for (int j = st; j < end; j++) {

        if (arr[j] < pivot) {
            idx++;
            swap(arr[j], arr[idx]);
        }
    }

    idx++;
    swap(arr[idx], arr[end]);

    return idx;
}

void quicksort(vector<int>& arr, int st, int end) {

    if (st < end) {

        int pividx = partition(arr, st, end);

        quicksort(arr, st, pividx - 1);  // Left
        quicksort(arr, pividx + 1, end); // Right
    }
}

int main() {

    vector<int> arr = {5, 2, 6, 4, 1, 3};

    quicksort(arr, 0, arr.size() - 1);

    for (int value : arr) {
        cout << value << " ";
    }

    cout << endl;

    return 0;
}
