class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n=prices.size();
        vector<int>ans(n);
        int i=0,j=1;
        while(i<n){
            if(j<n&&prices[i]>=prices[j]){
                ans[i]=prices[i]-prices[j];
                i++;
                j=i+1;
            }
            else if(j>=n-1){
                ans[i]=prices[i];
                i++;
                j=i+1;
            }
            else j++;
        }
        return ans;  
    }
};