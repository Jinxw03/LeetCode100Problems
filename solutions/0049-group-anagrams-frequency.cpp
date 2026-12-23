#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;
class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        int m = strs.size();
        vector<map<char, int>> v;
        vector<map<char, int>> M(m);
        for (int i = 0; i < m; i++)
        {
            map<char, int> Map;
            for (char x : strs[i])
            {
                Map[x]++;
            }
            M[i] = Map;
            auto it = find(v.begin(), v.end(), Map);
            if (it == v.end())
                v.push_back(Map);
        }
        int n = v.size();
        vector<vector<string>> result(n);
        for (int i = 0; i < m; i++)
        {
            auto it = find(v.begin(), v.end(), M[i]);
            if (it != v.end())
            {

                result[it - v.begin()].push_back(strs[i]);
            }
        }
        return result;
    }
};