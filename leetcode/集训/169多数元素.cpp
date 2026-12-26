// https://leetcode.cn/problems/majority-element/description/

// 哈希表直接统计
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> map;
        if (nums.size() == 1) {
            return nums[0];
        }
        for (int i = 0; i < nums.size(); ++i) {
            if (map.find(nums[i]) == map.end()) {
                map[nums[i]] = 0;
                continue;
            }
            map[nums[i]] += 1;
            if (map[nums[i]] >= nums.size() / 2) {
                return nums[i];
            }
        }
        return -1;
    }
};


// 对消
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0;
        int now = nums[0];
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] == now) {
                ++cnt;
            } else {
                --cnt;
                if (cnt < 0) {
                    now = nums[i];
                    cnt = 1;
                }
            }
        }
        return now;
    }
};