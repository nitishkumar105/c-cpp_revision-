#include <bits/stdc++.h>
using namespace std;
void printSubset(const vector<int>& subset) {
    for (int num : subset) {
        cout << num << " ";
    }
   cout << endl;
}
void generateSubsets(const vector<int>& arr, vector<int>& subset, int index) {
    // Base case: Print the current subset
    if (index == arr.size()) {
        printSubset(subset);
        return;
    }
    // Include the current element in the subset
    subset.push_back(arr[index]);
    generateSubsets(arr, subset, index + 1);

    // Exclude the current element from the subset
    subset.pop_back();
    generateSubsets(arr, subset, index + 1);
}

int main() {
   vector<int> arr = {1, 2, 3};
  vector<int> subset;
    generateSubsets(arr, subset, 0);

    return 0;
}

