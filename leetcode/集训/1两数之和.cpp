// https://leetcode.cn/problems/two-sum/

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i, j;
        for (int i = 0; i < nums.size(); ++i) {
            for (j = i + 1; j < nums.size(); ++j) {
                if (nums[i] + nums[j] == target) {
                    return {i, j};
                }
            }
        }
        return {-1, -1};
    }
};

// 使用哈希优化

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> um;
        for (int i = 0; i < nums.size(); ++i) {
            auto it = um.find(target - nums[i]);
            if (it != um.end()) {
                return {it->second, i};
            }
            um[nums[i]] = i;
        }
        return {-1, -1};
    }
};