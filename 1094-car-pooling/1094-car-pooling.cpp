class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<pair<int,int>>e;
        for(int i=0;i<trips.size();i++){
            e.push_back({trips[i][1],trips[i][0]});
            e.push_back({trips[i][2],((-1)*trips[i][0])});
        }
        sort(e.begin(),e.end());
        int c=0;
        for(auto it:e){
            c=c+it.second;
            if(c>capacity){
                return false;
            }
        }
        return true;
    }
};