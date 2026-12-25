// https://leetcode.cn/problems/merge-sorted-array/

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if (n == 0) {
            return;
        }
        if (m == 0) {
            nums1 = nums2;
            return;
        }
        int i = m - 1, j = n - 1, l = m + n - 1;
        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[l] = nums1[i];
                --i;
            } else {
                nums1[l] = nums2[j];
                --j;
            }
            --l;
        }
        while (i >= 0) {
            nums1[l] = nums1[i];
            --i;
            --l;
        }
        while (j >= 0) {
            nums1[l] = nums2[j];
            --j;
            --l;
        }
    }
};