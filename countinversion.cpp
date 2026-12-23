
#include <iostream>
#include <vector>
using namespace std;

int merge(vector<int>& arr, int st, int end, int mid) {

    vector<int> temp;

    int i = st, j = mid + 1;
    int invcount = 0;

    while (i <= mid && j <= end) {

        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;

            invcount += (mid - i + 1);
        }
    }

    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    for (int i = 0; i < temp.size(); i++) {
        arr[st + i] = temp[i];
    }

    return invcount;
}

int mergersort(vector<int>& arr, int st, int end) {

    if (st >= end) {
        return 0;
    }

    int mid = st + (end - st) / 2;

    int left = mergersort(arr, st, mid);
    int right = mergersort(arr, mid + 1, end);

    int inversionidx = merge(arr, st, end, mid);

    return left + right + inversionidx;
}

int main() {

    vector<int> arr = {6, 3, 5, 2, 7};

    int ans = mergersort(arr, 0, arr.size() - 1);

    cout << "Inversion count: " << ans << endl;

    return 0;
}
