#include<iostream>
#include<vector>
using namespace std;
string search(const vector<int>& A, int N, int X) {
    for (int i = 0; i < N; i++) {
        if (A[i] == X) {
            return "YES";
        }
    }
    return "NO";
}
int main(){
     
    return 0;
}