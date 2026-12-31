class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n=nums.size();
        int mod=1e9+7;
        vector<int>pre(n,0);
        sort(nums.begin(),nums.end());
        for(int i=0;i<requests.size();i++){
            int l=requests[i][0];
            int r=requests[i][1];
            pre[l]++;
            if(r+1<n){
                pre[r+1]--;
            }
        }
        for(int i=1;i<n;i++){
            pre[i]=pre[i]+pre[i-1];
        }
        sort(pre.begin(),pre.end());
        long long ans=0;
        for(int i=0;i<n;i++){
            long long temp=(1LL*nums[i]*pre[i])%mod;
            ans=(ans+temp)%mod;
        }
        return ans;
    }
};