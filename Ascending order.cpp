#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
     vector<int>v={10,40,20,30};
    sort(v.begin(),v.end(), [](int a,int b){
        return a>b;
    });
    for(int x:v)
    cout<<x<<" ";
}