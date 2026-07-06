#include <iostream>

using namespace std;

int main() {
    const int capacity = 11;
    int arr[capacity];
    int size = 0;

    // input from user
    cout << "Enter the initial elements of the array: ";
    for (int i = 0; i < capacity; i++) {
        cin >> arr[i];
        size++;
        if (cin.peek() == '\n') {
           break;
       }
    }

    // Print 
    cout << "Original array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // insert input
    int index, element;
    cout << "Enter the index and element to insert : ";
    cin >> index >> element;

    // validation
    if (index < 0 || index > size) {
        cout << "Invalid index. Cannot insert element." << endl;
        return 0;
    }

    // Shifting of elements
    for (int i = size; i > index; i--) {
        arr[i] = arr[i - 1];
    }

    // new element
    arr[index] = element;
    size++;

    
    cout << "Array after insertion: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout<<"indices of the el"

    return 0;
}