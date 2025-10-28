#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
void generateArray(int arr[], int size, int minVal, int maxVal, int index = 0)
{
    if (index == size) return;
    arr[index] = rand() % (maxVal - minVal + 1) + minVal;
    generateArray(arr, size, minVal, maxVal, index + 1);
}

void printArray(const int arr[], int size, int index = 0)
{
    if (index == size)
    {
        cout << endl;
        return;
    }
    cout << " " << arr[index];
    printArray(arr, size, index + 1);
}

int findMaxValue(const int arr[], int n, int index = 0, int maxValue = INT_MIN) 
{
    if (index == n) return maxValue; 
    if (arr[index] % 2 == 0 && arr[index] > maxValue) {
        maxValue = arr[index];
    }
    return findMaxValue(arr, n, index + 1, maxValue);
}

int findMaxIndex(const int arr[], int n, int index = 0, int maxIndex = -1, int max = INT_MIN) 
{
    if (index == n) return maxIndex;
    if (arr[index] % 2 == 0 && arr[index] > max) 
    {
        max = arr[index];
        maxIndex = index;
    }
    return findMaxIndex(arr, n, index + 1, maxIndex, max);
}


int main() {
    srand(time(0));
    const int N = 20;
    int a[N];
    generateArray(a, N, -50, 50);
    cout << "array: ";
    printArray(a, N);
    int maxv = findMaxValue(a, N);
    int index = findMaxIndex(a, N);
    if (index == -1)
        cout << "not found";
    else
        cout << "largest even element: " << maxv << endl
        << "index: " << index << endl;

    return 0;
}