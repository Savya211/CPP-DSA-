#include <bits/stdc++.h>
using namespace std;

bool hasSubarrayWithSum(vector<int>& arr, int K) {
    unordered_map<int,int> prefixIndex; 
    prefixIndex[0] = -1; // prefix sum 0 before start
    int prefix = 0;

    for(int i=0; i<arr.size(); i++) {
        prefix += arr[i];
        if(prefixIndex.find(prefix - K) != prefixIndex.end()) {
            cout << "Yes (Subarray from index " 
                 << prefixIndex[prefix-K]+1 
                 << " to " << i << ")\n";
            return true;
        }
        if(prefixIndex.find(prefix) == prefixIndex.end()) 
            prefixIndex[prefix] = i;
    }
    cout << "No\n";
    return false;
}

int main() {
    vector<int> arr = {1, 2, 3, 7, 5};
    int K = 12;
    hasSubarrayWithSum(arr, K);
    return 0;
}
