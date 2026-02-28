#include <iostream>
using namespace std;
 
void printEvenReversed(int arr[], int index) {
    if (index < 0)
        return;
 
    cout << arr[index] << " ";
    printEvenReversed(arr, index - 2);
}
 
int main() {
    int N;
    cin >> N;
 
    int arr[1005];
 
    for (int i = 0; i < N; i++)
        cin >> arr[i];
 
    int start = N - 1;
    if (start % 2 != 0)
        start--;
 
    printEvenReversed(arr, start);
 
    return 0;
}
