// LeetCode 643: Maximum Average Subarray I
// Pattern: Sliding Window (fixed size)
// Problem: find the highest average of any k numbers in a row.
// Idea: add the number entering the window, subtract the one leaving it.
// Time: O(n), Space: O(1)
// Real use: finding the busiest k minutes of CPU load or server traffic.

#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v = {1, 12, -5, -6, 50, 3};
    int k = 4;  // window size
    
    int sum = 0;
    
    // Step 1: fill the first window. Only add, because nothing leaves yet.
    for(int i=0; i< k; i++)
    {
        sum += v[i];
    }
    
    // Start best from the first window, not 0, so all-negative input works.
    // It is a double so that best / k keeps the decimal part.
    double best = sum ;
    
    // Step 2: slide the window one position at a time.
    //   [1  12  -5  -6]              sum = 2
    //       [12  -5  -6  50]         sum = 2 + 50 - 1  = 51  (best)
    //           [-5  -6  50   3]     sum = 51 + 3 - 12 = 42
    for( int i = k; i<v.size(); i++)
    {
        sum += v[i];    // number entering the window
        sum -= v[i-k];  // number leaving the window
        
        // Step 3: remember the largest sum seen so far.
        if ( sum > best)
        best = sum;
    }
    
    // k is fixed, so the largest sum also gives the largest average.
    double result = best / k;
    cout<<"Result value:"<<result<<endl;  // 51 / 4 = 12.75
    
    return 0;
}
