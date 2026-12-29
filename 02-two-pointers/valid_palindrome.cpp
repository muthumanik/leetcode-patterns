// LeetCode 125: Valid Palindrome
// Pattern: Two Pointers
// Idea: compare from both ends, skipping anything that is not a letter or digit.
// Time: O(n), Space: O(1)

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool palindrome( const string& s)
{
    auto left = 0;
    auto right = s.length() -1 ;

    while( left < right)
    {
        if(!isalnum(s[left]))
        {
            left++;
            continue;
        }
        if(!isalnum(s[right]))
        {
            right--;
            continue;
        }
        if ( tolower(s[left]) != tolower(s[right]) )
        {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main()
{
    string s = "malayalam";
    bool result = palindrome(s);
    if(result)
    cout<<"Yes Palindrome"<<endl;
    else
    cout<<"Not Palindrome"<<endl;
    return 0;
}
