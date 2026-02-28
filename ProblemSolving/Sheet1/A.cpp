#include <iostream>
 
void printRecursion(int N) {
    if (N == 0) {
        return;
    }
    std::cout << "I love Recursion" << std::endl;
    printRecursion(N - 1);
}
 
int main() {
    int N;
    std::cin >> N;
    printRecursion(N);
    return 0;
}
