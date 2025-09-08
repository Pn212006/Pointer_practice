#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> nums = {10, 20, 30, 40, 50, 60};

    int* start = &nums[0];                
    int* end = &nums[nums.size() - 1];    

    while (start < end) {
        start++;
        end--;
    }

    cout << "Midpoint value: " << *start << endl;

    return 0;
}
