class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        if (nums.size() == 1)
        {
            if (nums[0] != 0)
            {
                return 1;
            }
        }
        sort(nums.begin(), nums.end());
        int i = 0, n = nums.size(), cnt = 0;
        while(i < n)
        {
            if (nums[i] == 0)
            {
                i++;
                continue;
            }
            for (int j = i + 1; j < n; j++)
            {
                if (nums[j] != 0)
                {
                    nums[j] -= nums[i];
                }
            }
            cnt++;
            i++;
        }
        return cnt;
    }
};