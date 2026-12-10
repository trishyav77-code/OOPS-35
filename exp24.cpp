//desihn a program using lambda expression to customize sorting and filtering operations.
#include <iostream>
#include <vector>   
#include <algorithm>
using namespace std;
int main() {
    vector<int> v = {10, 40, 20, 30};

    // Sort in descending order using lambda expression
    sort(v.begin(), v.end(), [](int a, int b) {
        return a > b;
    });

    cout << "Sorted in descending order: ";
    for (int x : v)
        cout << x << " ";
    cout << endl;

    // Filter elements greater than 25 using lambda expression
    vector<int> filtered;
    copy_if(v.begin(), v.end(), back_inserter(filtered), [](int x) {
        return x > 25;
    });

    cout << "Filtered elements greater than 25: ";
    for (int x : filtered)
        cout << x << " ";
    cout << endl;

    return 0;
}