#include <iostream>
#include <vector>
#include <algorithm>
#include<set>
using namespace std;
int main() {
    set<vector<int>> res = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    vector<int> target = {4, 5, 6};

    

    if (res.find(target) != res.end()) {
        cout << "Target vector found at index: " << endl;
    } else {
        cout << "Target vector not found" << endl;
    }

    return 0;
}