#include <iostream>
using namespace std;
 
long long sumArray(long long arr[], int n) {
    if (n == 0)
        return 0;
 
    return arr[n - 1] + sumArray(arr, n - 1);
}
 
int main() {
    int N;
    cin >> N;
 
    long long arr[1005];
 
    for (int i = 0; i < N; i++)
        cin >> arr[i];
 
    cout << sumArray(arr, N);
 
    return 0;
}
