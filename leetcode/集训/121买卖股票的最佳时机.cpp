// https://leetcode.cn/problems/best-time-to-buy-and-sell-stock/description/

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int nowmin = prices[0];
        int ret = 0;
        for (int i = 0; i < prices.size(); ++i) {
            if (prices[i] < nowmin) {
                nowmin = prices[i];
            }
            if (prices[i] - nowmin > ret) {
                ret = prices[i] - nowmin;
            }
        }
        return ret;
    }
};