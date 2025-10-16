#include <iostream>
using namespace std;

template <class T, class B>
void fillMatrix(T** arr, B size) {
    for (size_t i = 0; i < size; i++) {
        for (size_t j = 0; j < size; j++) {
            arr[i][j] = rand() % 100;
        }
    }
}

template <class T, class B>
void printMatrix(T** arr, B size) {
    for (size_t i = 0; i < size; i++) {
        for (size_t j = 0; j < size; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }
}

template <class T, class B>
void insertSort(T** arr, B size) {
    for (size_t i = 0; i < size; i++) {
        for (size_t j = 1; j < size; j++) {
            T key = arr[i][j];
            int k = j - 1;
            while (k >= 0 && arr[i][k] > key) {
                arr[i][k + 1] = arr[i][k];
                k--;
            }
            arr[i][k + 1] = key;
        }
    }
}

int main() {
    srand(time(0)); 
    const int size = 5;
    int** matrix = new int* [size];
    for (int i = 0; i < size; i++) {
        matrix[i] = new int[size];
    }

    fillMatrix(matrix, size);
    cout << "matrix:" << endl;
    printMatrix(matrix, size);

    insertSort(matrix, size);
    cout << "Sorted matrix:" << endl;
    printMatrix(matrix, size);

    for (int i = 0; i < size; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;

    return 0;
}