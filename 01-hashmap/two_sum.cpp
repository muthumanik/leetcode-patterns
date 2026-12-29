#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> twoSum(vector<int>& v, int target)
{
    unordered_map<int, int> seen;
    for(int i=0;  i<v.size(); i++)
    {
        auto it = seen.find(target-v[i]);
        if( it != seen.end())
        {
            return {it->second,i};
        }
        
        seen[v[i]] = i ;
    }
    return {};
}

int main()
{
    vector<int> v = { 3,5,1,7,8};
    int target = 9;
    
    vector<int> result = twoSum(v,target);
    if( !result.empty())
    {
        for( const auto& x : result )
        cout<< x << " ";
    }
    else
    {
        cout<<"Pair Not Available the given input";
    }

    return 0;
}
