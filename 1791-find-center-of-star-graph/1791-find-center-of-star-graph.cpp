class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int maxi=INT_MIN;
        for(int i=0;i<edges.size();i++){
            maxi=max(maxi,edges[i][0]);
            maxi=max(maxi,edges[i][1]);
        }
        vector<int>degree(maxi+1,0);
        for(int i=0;i<edges.size();i++){
            degree[edges[i][0]]++;
            degree[edges[i][1]]++;
        }
        for(int i=1;i<=maxi;i++){
            if(degree[i]==maxi-1){
                return i;
            }
        }
        return -1;
    }
};