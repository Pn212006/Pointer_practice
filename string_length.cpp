#include <iostream>
using namespace std;

int main() {
    char str[] = "PointersAreFun";
    char* ptr = str;  
    int length = 0;

    while (*ptr != '\0') { 
        length++;
        ptr++;  
    }

    cout << "Length of string: " << length << endl;
    return 0;
}
