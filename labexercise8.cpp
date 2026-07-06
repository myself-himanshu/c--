#include <iostream>
#include <vector>
#include <limits>

template <typename T>
class Vector {
private:
    std::vector<T> elements;

public:
    void addElement(T element) {
        elements.push_back(element);
    }

    T getSmallest() {
        T smallest = std::numeric_limits<T>::max();
        for (const T& element : elements) {
            if (element < smallest) {
                smallest = element;
            }
        }
        return smallest;
    }

    bool searchElement(T element) {
        for (const T& e : elements) {
            if (e == element) {
                return true;
            }
        }
        return false;
    }

    double getAverage() {
        if (elements.empty()) {
            return 0.0;
        }
        T sum = 0;
        for (const T& element : elements) {
            sum += element;
        }
        return static_cast<double>(sum) / elements.size();
    }
};

int main() {
    Vector<int> vec;
    vec.addElement(4);
    vec.addElement(9);
    vec.addElement(12);
    vec.addElement(1);

    std::cout << "Smallest element: " << vec.getSmallest() << std::endl;
    std::cout << "Is 5 in vector: " << (vec.searchElement(5) ? "Yes" : "No") << std::endl;
    std::cout << "Is 12 in vector: " << (vec.searchElement(12) ? "Yes" : "No") << std::endl;
    std::cout << "Average of elements: " << vec.getAverage() << std::endl;

    return 0;
}
