// LeetCode 1: Two Sum
// Pattern: HashMap
// Idea: for each number, check if (target - number) was already seen.
// Time: O(n) average, Space: O(n)

#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> seen; // value -> index
    for (int i = 0; i < (int)nums.size(); i++) {
        auto it = seen.find(target - nums[i]);
        if (it != seen.end()) return {it->second, i};
        seen[nums[i]] = i;
    }
    return {};
}

int main() {
    vector<int> a = {2, 7, 11, 15}, b = {3, 2, 4}, c = {3, 3};
    bool ok = twoSum(a, 9) == vector<int>{0, 1} &&
              twoSum(b, 6) == vector<int>{1, 2} &&
              twoSum(c, 6) == vector<int>{0, 1};
    cout << (ok ? "PASS" : "FAIL") << "\n";
    return ok ? 0 : 1;
}
