#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

bool anagram( const string& s, const string& t)
{
    if( s.length() != t.length() )
    {
        return false;
    }
    unordered_map<char, int> freq;
    for( auto x : s )
    {
        freq[x]++;
    }
    
    for( auto y : t)
    {
        if(--freq[y]< 0)
        {
            return false;
        }
    }
    
    return true;
}

int main()
{
    string s = "listen";
    string t = "silent";
    
    if(anagram(s,t))
    cout<<"It is Anagram"<<endl;
    else
    cout<<"Not Anagram"<<endl;
}
