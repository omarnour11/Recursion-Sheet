#include <iostream>
using namespace std;
 
long long findMax(long long arr[], int n) {
    if (n == 1)
        return arr[0];
 
    return max(arr[n - 1], findMax(arr, n - 1));
}
 
int main() {
    int N;
    cin >> N;
 
    long long arr[1005];
 
    for (int i = 0; i < N; i++)
        cin >> arr[i];
 
    cout << findMax(arr, N);
 
    return 0;
}
