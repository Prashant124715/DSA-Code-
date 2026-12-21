#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {1, -2, 9, 4, 95};
    int n = 5;
    int maxSum = INT_MIN;

    for (int st = 0; st < n; st++) {
        int currSum = 0;

        for (int end = st; end < n; end++) {
            currSum += arr[end];
            maxSum = max(maxSum, currSum);
        }
    }

    cout << "Maximum sum of subarray is : " << maxSum << endl;

    return 0;
}