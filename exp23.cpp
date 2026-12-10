//implement stl algorithms such as sort()and find() to perform operations on collections.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {5, 2, 8, 1, 9};

    // Sort the vector
    sort(v.begin(), v.end());

    // Find an element
    auto it = find(v.begin(), v.end(), 8);
    if (it != v.end()) {
        cout << "Element found at position: " << distance(v.begin(), it) << endl;
    }

    return 0;
}