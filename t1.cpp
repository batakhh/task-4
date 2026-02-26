#include <iostream>
using namespace std;

int findMax(int* arr, int n) {
    if (n == 1)
        return arr[0];

    int maxRest = findMax(arr + 1, n - 1);

    if (arr[0] > maxRest)
        return arr[0];
    else
        return maxRest;
}

int main() {
    int arr[] = {4, 9, 2, 15, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << findMax(arr, n);
}
