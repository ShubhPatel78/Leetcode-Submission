class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int>>q;
        for(int i=0;i<tickets.size();i++){
            q.push({tickets[i],i});
        }
        int ans=0;
        while(true){
            int t = q.front().first;
            int i = q.front().second;
            q.pop();
            t--;
            ans++;
            if(i==k && t==0){
                return ans;
            }
            if(t>0) {
                q.push({t,i});
            }
        }
        return ans;
    }
};