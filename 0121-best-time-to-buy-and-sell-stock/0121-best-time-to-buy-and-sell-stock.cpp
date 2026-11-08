class Solution {
public:
    int maxProfit(vector<int>& prices){
    if(prices.empty())return 0;
     {
        int mini=prices[0];
        int p=0;
        int n=prices.size();
        for(int i=0;i<n;i++){
            int cost=prices[i]-mini;
            mini =min(mini,prices[i]);
            p=max(p,cost);}
        return p;
    }
    }
};