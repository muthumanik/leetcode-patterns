// LeetCode 20: Valid Parentheses
// Pattern: Stack
// Problem: check that every bracket is closed by the right type, in the right order.
// Idea: the bracket opened last must be closed first (LIFO), so keep the
//       open brackets on a stack and match each closing bracket with the top.
// Time: O(n), Space: O(n)

#include <iostream>
#include <stack>

using namespace std;

bool validParanthesis( const string& s)
{
    stack<char> st;  // open brackets still waiting to be closed
    
    for( auto c : s )
    {
        if ( c == '(' || c == '{' || c == '[')
        {
            st.push(c);
        }
        else
        {
            // Closing bracket with nothing open, e.g. "]".
            // Check this before top(): top() on an empty stack is undefined.
            if( st.empty())
            {
                return false;
            }
        
            char ch = st.top();
        
            if ( ( c == ')' && ch == '(' )  || ( c == '}' && ch == '{') || (c == ']' && ch == '[') )
            {
                st.pop();  // matching pair, so it is closed
            }
            else
            {
                return false;  // wrong type, e.g. "([)]"
            }
        }
    }
    // Anything left was never closed, e.g. "((".
    return st.empty();
}

int main()
{
    bool result = validParanthesis("()[]{}");
    if(result)
    cout<<"Valid Paranthesis"<<endl;
    else
    cout<<"Not Valid Paranthesis"<<endl;
}
