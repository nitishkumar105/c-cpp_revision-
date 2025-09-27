#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t; 
    while (t--) {
        int n;
        cin >> n; 
        unordered_map<int, int> freq; // Map to store frequency of each element
        vector<int> arr(n); 

        // Input the elements of the array and update frequency map
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            freq[arr[i]]++;
        }

        int xorResult = 0;

        // Calculate XOR of all elements and identify elements with odd frequency
        for (auto it : freq) {
            xorResult ^= it.first;
            if (it.second % 2 != 0) {
                // Element with odd frequency found
                freq[it.first]--; // Remove one occurrence of the odd frequency element
                break;
            }
        }

        // Calculate XOR of remaining elements
        for (auto it : freq) {
            while (it.second--) {
                xorResult ^= it.first;
            }
        }

        cout << xorResult << endl;
    }

    return 0;
}