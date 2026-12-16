class Solution {
public:
    bool cmp(const pair <int,int>&a, const pair<int,int>&b){
        return a.first>b.first;
    }
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<pair<int,int>>v;
        for(int i=0;i<logs.size();i++){
            v.push_back({logs[i][0],1});
            v.push_back({logs[i][1],-1});
        }
        sort(v.begin(),v.end());
        int maxpop=0;
        int maxyear=0;
        int currentpop=0;
        for(int i=0;i<v.size();i++){
            currentpop=currentpop+v[i].second;
            if(currentpop>maxpop){
                  maxpop=currentpop;
                  maxyear=v[i].first;
            }
        }
        return maxyear;
    }
};