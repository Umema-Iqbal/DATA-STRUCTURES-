
#include <iostream>
using namespace std;

int findLargest(int arr[], int n, int index = 0) {
    if (index == n - 1)
        return index;

    int maxIndex = findLargest(arr, n, index + 1);

    if (arr[index] > arr[maxIndex])
        return index;

    return maxIndex;
}

bool subsetSum(int arr[], int n, int index, int target) {
    if (target == 0)
        return true;

    if (index == n)
        return false;

    if (arr[index] <= target) {
        if (subsetSum(arr, n, index + 1, target - arr[index]))
            return true;
    }

    return subsetSum(arr, n, index + 1, target);
}

int magicNumber(int arr[], int n) {
    if (n < 2)
        return -1;

    int maxIndex = findLargest(arr, n);

    int largest = arr[maxIndex];

    arr[maxIndex] = arr[n - 1];

    if (subsetSum(arr, n - 1, 0, largest))
        return largest;

    return magicNumber(arr, n - 1);
}

int main() {
    int arr[] = { 2, 3, 5, 8, 13 };
    int n = 5;

    int result = magicNumber(arr, n);

    cout << "Magic Number: " << result;

    return 0;
}
