
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_p = prices[0];
        int max_pro = 0;

        for(int i = 0; i < prices.size(); i++)
        {
            if(prices[i] < min_p)
            {
                min_p = prices[i];
            }
            else
            {
                int pro = prices[i] - min_p;

                if(pro > max_pro)
                {
                    max_pro = pro;
                }
            }
        }

        return max_pro;
    }
};
