#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;
class Solution
{
public:
    int maxArea(vector<int> &height)
    {
        int n = height.size();
        int right = height.size() - 1;
        int left = 0;
        int Max = (right - left) * min(height[right], height[left]);
        for (int i = 0; i < n - 2; i++)
        {
            if (height[left] >= height[right])
                right--;
            else
                left++;
            Max = max(Max, (right - left) * min(height[right], height[left]));
        }
        return Max;
    }
};