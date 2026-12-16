#include <iostream>
using namespace std;

int findMax(int arr[], int size)
{
    if (size == 1)
        return arr[0];

    int max = findMax(arr, size - 1);

    if (arr[size - 1] > max)
        return arr[size - 1];

    return max;
}

bool subsetSum(int arr[], int size, int target)
{
    if (target == 0)
        return true;

    if (size == 0)
        return false;

    if (arr[size - 1] > target)
        return subsetSum(arr, size - 1, target);

    return subsetSum(arr, size - 1, target - arr[size - 1])
        || subsetSum(arr, size - 1, target);
}

void copyArray(int arr[], int temp[], int size, int max)
{
    if (size == 0)
        return;

    if (arr[0] == max)
    {
        copyArray(arr + 1, temp, size - 1, max);
        return;
    }

    temp[0] = arr[0];
    copyArray(arr + 1, temp + 1, size - 1, max);
}

int magicNumber(int arr[], int size)
{
    if (size < 2)
        return -1;

    int max = findMax(arr, size);

    int* temp = new int[size - 1];

    copyArray(arr, temp, size, max);

    if (subsetSum(temp, size - 1, max))
    {
        delete[] temp;
        return max;
    }

    int result = magicNumber(temp, size - 1);

    delete[] temp;

    return result;
}

int main()
{
    int arr[] = { 2, 3, 5, 8, 13 };
    int size = 5;

    int result = magicNumber(arr, size);

    cout << "Magic Number: " << result << endl;

    return 0;
}