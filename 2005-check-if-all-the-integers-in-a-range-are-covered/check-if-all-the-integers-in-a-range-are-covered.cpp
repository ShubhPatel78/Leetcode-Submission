class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        vector<int>pre(52,0);
        for(int i=0;i<ranges.size();i++){
             int l=ranges[i][0];
             int r=ranges[i][1];
             pre[l]++;
             if(r+1<52){
                pre[r+1]--;
             }
        }
        for(int i=1;i<=51;i++){
            pre[i]=pre[i]+pre[i-1];
        }
        for(int i=left;i<=right;i++){
            if(pre[i]==0){
                return false;
            }
        }
        return true;
    }
};