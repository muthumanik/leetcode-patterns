// LeetCode 167: Two Sum II - Input Array Is Sorted
// Pattern: Two Pointers
// Idea: sum too small -> move left up; sum too big -> move right down.
// Time: O(n), Space: O(1)

#include <iostream>
#include <vector>

using namespace std;

vector<int> twoSum(vector<int>& v, int target)
{
    int left = 0;
    int right = v.size()-1;
    
    while ( left < right )
    {
        int sum = v[left] + v[right];
        if( sum == target )
        {
            return { left+1, right+1 };
        }
        
        if( sum < target )
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    
    return {};
    
}

int main()
{
    vector<int> v { 1, 3, 4, 6, 8, 11};
    int target  = 10;
    vector<int> result = twoSum( v, target);
    if( !result.empty() )
    {
        for(auto& x : result )
        {
            cout<<x <<" "; 
        }
    }
    else
    {
        cout<<"Pair Not Found"<<endl;
    }
    return 0;
}
