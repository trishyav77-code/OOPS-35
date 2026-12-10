#include <iostream>
#include <vector>  using namespace std;
#include <algorithm>  

int main() {
    vector<int> marks = {85, 90, 75, 95, 80};
    sort(marks.begin(), marks.end()); // Sort in ascending order

   auto it =find(marks.begin(), marks.end(), 90);
   if(it != marks.end()) {
      std::cout << "Found 90 at index: " << std::distance(marks.begin(), it) << std::endl;
   } else {
      std::cout << "90 not found in the vector." << std::endl;
   }
   sort(marks.begin(), marks.end(), [](int a, int b) {
      return a > b; // Sort in descending order
   });
   cout<<"Descending order: ";
   for(int x : marks) {
      std::cout << x << " ";
   }