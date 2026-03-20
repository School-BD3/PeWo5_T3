#include <iostream>
#include <string>
#include <limits>

using namespace std;

template <class T>
class ArraySorter {
private:
    T* arr;
    int size;

public:
    ArraySorter(int n) {
        if (n <= 0) throw "Invalid size";
        size = n;
        arr = new T[size];
    }

    ~ArraySorter() {
        delete[] arr;
    }

    void input() {
        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            while (!(cin >> arr[i])) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input, try again: ";
            }
        }
    }

    void sortAscending() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (arr[j] > arr[j + 1]) {
                    T temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }

    void print() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    try {
        int n;

        cout << "Enter size of array: ";
        while (!(cin >> n) || n <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid size, try again: ";
        }

        cout << "\n--- Integer array ---\n";
        ArraySorter<int> intArr(n);
        intArr.input();
        intArr.sortAscending();
        cout << "Sorted: ";
        intArr.print();

        cout << "\n--- Double array ---\n";
        ArraySorter<double> doubleArr(n);
        doubleArr.input();
        doubleArr.sortAscending();
        cout << "Sorted: ";
        doubleArr.print();

        cout << "\n--- String array ---\n";
        ArraySorter<string> stringArr(n);
        stringArr.input();
        stringArr.sortAscending();
        cout << "Sorted: ";
        stringArr.print();
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}