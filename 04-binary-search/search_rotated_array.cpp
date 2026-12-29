// LeetCode 33: Search in Rotated Sorted Array
// Pattern: Binary Search
// Problem: a sorted array was cut once and the two parts were swapped.
//          Find the index of target, or -1 if it is missing. All values are distinct.
// Idea: around mid, at least one half is always sorted. Check whether target
//       lies inside the sorted half; if not, search the other half.
// Time: O(log n), Space: O(1)

#include <iostream>
#include <vector>

using namespace std;

int rotatedsearch(const vector<int>& v, int target)
{
    int left = 0;
    int right = v.size() - 1 ;
    int mid = 0;
    
    while( left <= right )
    {
        mid = left + ( right - left ) / 2 ;
        if( v[mid] == target )
        {
            return mid;
        }
        
        if( v[left] <= v[mid] )
        {
            //left half sorted 
            // Example: 4 5 6 [7] 0 1 2  -> 4 <= 7
            if ( target >= v[left] && target <= v[mid])
            {
                right = mid -1 ;   // target is inside the left half
            }
            else
            {
                left = mid + 1;    // not there, search the right half
            }
            
        }
        else
        {
            //right half sorted
            // Example: 6 7 0 [1] 2 4 5  -> 6 > 1
            if( target >= v[mid] && target <= v[right])
            {
                left = mid + 1 ;   // target is inside the right half
            }
            else
            {
                right = mid -1 ;   // not there, search the left half
            }
        }
   
    }
    return -1;  // not found
}


int main()
{
    vector<int> v = {4, 5, 6, 7, 0, 1, 2};
    int target = 0;
    int result = rotatedsearch(v, target);
    if(result != -1 )
    cout<<"Found the position:"<<result<<endl;  // 4
    else
    cout<<"Not Found"<<endl;
    return 0;
}
