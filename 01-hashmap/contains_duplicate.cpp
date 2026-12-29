#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

bool containsDuplicate(const vector<int>& v)
{
    unordered_set<int> seen;
    for( const auto& x : v)
    {
        if(seen.count(x))
        return true;
        
        seen.insert(x);
    }
    return false;
}

int main()
{
    vector<int> v = { 1,2,3,4,5,1};
    if(containsDuplicate(v))
    cout<<"Duplicates Found"<<endl;
    else
    cout<<"Duplicates Not found"<<endl;
    return 0;
}
