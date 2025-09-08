#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    const int SIZE = 6;
    int arr[SIZE] = {15, 3, 27, 9, 42, 18};

    int* max_ptr = arr; 

    for (int* ptr = arr; ptr < arr + SIZE; ptr++) {
        if (*ptr > *max_ptr) {
            max_ptr = ptr; 
        }
    }

    cout << "Maximum value is: " << *max_ptr << endl;

    return 0;
}
