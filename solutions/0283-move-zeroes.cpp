#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;
class Solution
{
public:
    void moveZeroes(vector<int> &nums)
    {
        int n = nums.size();
        int j = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (nums[i] == 0)
            {
                j = max(j, i + 1);
                while (j < n - 1 && nums[j] == 0)
                {
                    j++;
                }
                swap(nums[i], nums[j]);
            }
        }
    }
};