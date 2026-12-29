// LeetCode 3: Longest Substring Without Repeating Characters
// Pattern: Sliding Window (variable size) + hash set
// Problem: find the length of the longest run of characters with no repeats.
// Idea: grow the window on the right; if the new character is already inside,
//       shrink from the left until it is gone.
// Time: O(n) average, each character enters and leaves the window at most once.
// Space: O(k), k = number of distinct characters

#include <iostream>
#include <vector>
#include <unordered_set>
#include <string> 

using namespace std;


int lengthOfSubstring(const string& s)
{
    unordered_set<char> window;  // characters inside the current window
    int left = 0; 
    int best = 0;
    for(int right=0; right<s.length(); right++)
    {
        if(window.count(s[right]))
        {
            // Must be while, not if: several characters may have to leave
            // before the old copy is gone. Example: "abcb" removes a, then b.
            while( window.count(s[right]))
            {
                window.erase(s[left]);  // erase first,
                left++;                 // then move left
            }
        }
        window.insert(s[right]);
        
        // No repeats inside, so the set size is the window length.
        if( window.size() > best)
        best = window.size();
    }
    return best;
}

int main()
{
    int len = lengthOfSubstring("abccdaddbbbbaccadabcd");
    cout<<"Best Length:"<<len<<endl;  // 4
    return 0;
}
