// LeetCode 217: Contains Duplicate
// Pattern: HashMap (hash set)
// Idea: if a number is already in the set, it is a duplicate.
// Time: O(n) average, Space: O(n)

#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    unordered_set<int> seen;
    for (int x : nums) {
        if (seen.count(x)) return true;
        seen.insert(x);
    }
    return false;
}

int main() {
    vector<int> a = {1, 2, 3, 1}, b = {1, 2, 3, 4}, c = {};
    bool ok = containsDuplicate(a) && !containsDuplicate(b) && !containsDuplicate(c);
    cout << (ok ? "PASS" : "FAIL") << "\n";
    return ok ? 0 : 1;
}
