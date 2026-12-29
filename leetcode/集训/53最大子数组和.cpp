// https://leetcode.cn/problems/maximum-subarray/

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int max = nums[0];
        int ret = nums[0];
        for (int i = 1; i < nums.size(); ++i) {
            max = nums[i] > nums[i] + max ? nums[i] : nums[i] + max;
            if (max > ret) {
                ret = max;
            }
        }
        return ret;
    }
};