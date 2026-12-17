class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int>ans;
        int n=prices.size();
        for(int i=0;i<n;i++){
            int e=prices[i];
            int d=0;
            for(int j=i+1;j<n;j++){
                if(prices[i]>=prices[j]){
                    d=prices[j];
                    break;
                }
            }
            ans.push_back(e-d);
        }
        return ans;
    }
};