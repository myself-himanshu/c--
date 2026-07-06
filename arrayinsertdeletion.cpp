#include <iostream>

using namespace std;

// Function to insert an element at a specified position
void insertElement(int arr[], int& size, int capacity, int position, int element) {
    if (size == capacity) {
        cout << "Array is full. Cannot insert element." << endl;
        return;
    }

    for (int i = size; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = element;
    size++;
}

// Function to delete an element at a specified position
void deleteElement(int arr[], int& size, int position) {
    if (position < 0 || position >= size) {
        cout << "Invalid position. Cannot delete element." << endl;
        return;
    }

    for (int i = position; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    size--;
}

// Function to update an element at a specified position
void updateElement(int arr[], int size, int position, int element) {
    if (position < 0 || position >= size) {
        cout << "Invalid position. Cannot update element." << endl;
        return;
    }

    arr[position] = element;
}

// Function to print the array elements
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    const int capacity = 10;
    int arr[capacity];
    int size = 0;

    // Take input from user to initialize the array
    cout << "Enter the initial elements of the array (separated by space): ";
    for (int i = 0; i < capacity; i++) {
        cin >> arr[i];
        size++;
        if (cin.peek() == '\n') {
            break;
        }
    }

    // Print original array
    cout << "Original array: ";
    printArray(arr, size);

    // Take input from user to insert an element
    int position, element;
    cout << "Enter the position and element to insert (separated by space): ";
    cin >> position >> element;
    insertElement(arr, size, capacity, position, element);
    cout << "Array after insertion: ";
    printArray(arr, size);

    // Take input from user to update an element
    cout << "Enter the position and element to update (separated by space): ";
    cin >> position >> element;
    updateElement(arr, size, position, element);
    cout << "Array after update: ";
    printArray(arr, size);

    // Take input from user to delete an element
    cout << "Enter the position of the element to delete: ";
    cin >> position;
    deleteElement(arr, size, position);
    cout << "Array after deletion: ";
    printArray(arr, size);

    return 0;
}