class Solution {
public:
    bool canJump(vector<int>& nums) {
        int m_jump = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (i > m_jump) {
                return false;
            }
            m_jump = max(m_jump, i + nums[i]);
            if (m_jump >= n - 1) {
                return true;
            }
        }
        return m_jump >= n - 1;
    }
};
