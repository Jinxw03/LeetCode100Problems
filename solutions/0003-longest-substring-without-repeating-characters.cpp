#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution
{
public:
    int lengthOfLongestSubstring(string s)
    {
        int Max = 0;
        int n = s.size();
        vector<int> dp(n);
        vector<char> subs = {};
        for (int i = 0; i < n; i++)
        {
            auto it = find(subs.begin(), subs.end(), s[i]);
            if (it == subs.end())
            {
                subs.push_back(s[i]);
            }
            else
            {
                subs.erase(subs.begin(), it + 1);
                subs.push_back(s[i]);
            }
            dp[i] = subs.size();
            Max = max(Max, dp[i]);
        }
        return Max;
    }
};