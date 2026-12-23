public class Solution {
    public int MaxProfit(int[] prices) {
        int l = 0; 
        int r = l + 1;
        int maxProfit = 0;

        while (r < prices.Length) {
          
          if (prices[l] < prices[r]) {

            int profit = prices[r] - prices[l];
            maxProfit = Math.Max(profit, maxProfit);
          } else {
            l = r;
          }
            r++;
        }

        return maxProfit;
     }
     
}
