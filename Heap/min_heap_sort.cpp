#include <iostream>
using namespace std;

void heapify(int arr[], int n, int i) {
    int largest = i;          // root
    int left = 2 * i + 1;     // left child
    int right = 2 * i + 2;    // right child

    // check if left child is larger
    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }

    // check if right child is larger
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    // if largest is not root
    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);  // recurse on affected subtree
    }
}

void heapsort(int arr[], int n) {
    // build max heap
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }

    // extract elements one by one
    for (int i = n - 1; i >= 0; i--) {
        swap(arr[0], arr[i]);       // move current root to end
        heapify(arr, i, 0);         // call heapify on reduced heap
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    heapsort(arr, n);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}