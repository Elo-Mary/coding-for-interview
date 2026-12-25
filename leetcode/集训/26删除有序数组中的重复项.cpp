// https://leetcode.cn/problems/remove-duplicates-from-sorted-array/

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k = 1;
        auto last = nums.begin(), next = nums.begin();
        next = std::next(next, 1);
        for (; next != nums.end(); next = std::next(next, 1)) {
            if (*next != *last) {
                last = std::next(last, 1);
                *last = *next;
                ++k;
            }
        }
        return k;
    }
};
// 双指针