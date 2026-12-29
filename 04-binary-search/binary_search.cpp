// LeetCode 704: Binary Search
// Pattern: Binary Search
// Problem: find the index of target in a sorted array, or -1 if it is missing.
// Idea: look at the middle and throw away the half that cannot hold the target.
// Time: O(log n), Space: O(1)

#include <iostream>
#include <vector>

using namespace std;

int search(const vector<int>& v, int target)
{
    int left = 0;
    int right = v.size() - 1 ;
    int mid = 0;
    
    // <= and not <: when left == right there is still one number to check.
    while( left <= right )
    {
        // Half of the remaining distance, measured from left.
        // Safer than (left + right) / 2, which can overflow int.
        mid = left + ( right - left ) / 2 ;
        if ( v[mid] == target )
        {
            return mid;
        }
        else if ( v[mid] < target )
        { 
            left = mid + 1;   // target is in the right half
        }
        else
        {
            right = mid -1;   // target is in the left half
        }
    }
    
    return -1;  // not found
}


int main()
{
    vector<int> nums = {1, 3, 5, 7, 9, 11, 13};
    int target = 11;
    int result = search(nums, target);
    // Compare with -1, not > 0: index 0 is a valid answer.
    if(result != -1 )
    cout<<"Found the position:"<<result<<endl;  // 5
    else
    cout<<"Not Found"<<endl;
    return 0;
}
