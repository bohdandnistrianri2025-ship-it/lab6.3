#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void fillArray(int arr[], int size, int i = 0) {
    if (i == size) return;
    arr[i] = 10 + rand() % 71;
    fillArray(arr, size, i + 1);
}

void printArray(int arr[], int size, int i = 0) {
    if (i == size) {
        cout << endl;
        return;
    }
    cout << setw(4) << arr[i];
    printArray(arr, size, i + 1);
}

int findMin(int arr[], int size, int i = 0) {
    if (i == size - 1)
        return arr[i];

    int minRest = findMin(arr, size, i + 1);
    return (arr[i] < minRest) ? arr[i] : minRest;
}

int main() {
    srand(time(0));
    const int N = 10;
    int arr[N];

    
    fillArray(arr, N);

    
    cout << "Start massive:" << endl;
    printArray(arr, N);

    
    int minElement = findMin(arr, N);
    cout << "Minimal element: " << minElement << endl;

    return 0;
}