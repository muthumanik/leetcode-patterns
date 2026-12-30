// LeetCode 155: Min Stack
// Pattern: Stack
// Problem: build a stack that can also return its smallest value in O(1).
// Idea: keep a second vector holding the minimum at every level, so the
//       previous minimum is still there after a pop.
// Time: O(1) for every operation, Space: O(n)
//
//   push(-2)  v: -2         minv: -2
//   push(0)   v: -2  0      minv: -2 -2
//   push(-3)  v: -2  0 -3   minv: -2 -2 -3
//   pop()     v: -2  0      minv: -2 -2      -> min is -2 again

#include <iostream>
#include <vector>
using namespace std;

class mystack
{
    vector<int> v;     // the values, the back is the top of the stack
    vector<int> minv;  // minv[i] = smallest value among v[0..i]
    public:
    void push(int val)
    {
        v.push_back(val);
        if(minv.empty())
        {
            minv.push_back(val);
        }
        else
        {
            // Compares only two numbers, so it stays O(1).
            minv.push_back(min( val, minv.back()));
        }
    }
    void pop()
    {
        // Both vectors must always have the same length.
        v.pop_back();
        minv.pop_back();
    }
    int top()
    {
      return v.back();   
    }
    int getMin()
    {
      return minv.back();
    }
};

int main()
{
    mystack s;
    s.push(-2);
    s.push(0);
    s.push(-3);
    cout << s.getMin() << endl;  // -3
    s.pop();
    cout << s.top() << endl;     // 0
    cout << s.getMin() << endl;  // -2
    return 0;
}
