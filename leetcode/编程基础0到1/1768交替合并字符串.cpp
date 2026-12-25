// https://leetcode.cn/problems/merge-strings-alternately/
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i = 0, j = 0;
        string ret;
        while (i < word1.size() && j < word2.size()) {
            ret += word1[i];
            ret += word2[j];
            ++i;
            ++j;
        }
        while (i < word1.size()) {
            ret += word1[i];
            ++i;
        }
        while (j < word2.size()) {
            ret += word2[j];
            ++j;
        }
        return ret;
    }
};