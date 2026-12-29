// LeetCode 242: Valid Anagram
// Pattern: HashMap (frequency count)
// Idea: +1 for each letter in s, -1 for each letter in t; never go below 0.
// Time: O(n) average, Space: O(k), k = number of distinct characters

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

bool isAnagram(string s, string t) {
    if (s.size() != t.size()) return false;
    unordered_map<char, int> count;
    for (char c : s) count[c]++;
    for (char c : t)
        if (--count[c] < 0) return false;
    return true;
}

int main() {
    bool ok = isAnagram("anagram", "nagaram") && !isAnagram("rat", "car") &&
              !isAnagram("a", "ab") && !isAnagram("aab", "abb");
    cout << (ok ? "PASS" : "FAIL") << "\n";
    return ok ? 0 : 1;
}
