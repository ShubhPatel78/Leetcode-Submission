
class Solution {
public:
    string predictPartyVictory(string senate) {
        queue<int>p,q;
        int n=senate.size();
        for (int i = 0; i < n; i++) {
            if (senate[i] == 'R')
                p.push(i);
            else
                q.push(i);
        }
        while (!p.empty() && !q.empty()) {
            int a=p.front();
            int b=q.front();
            p.pop();
            q.pop();
            if(a<b){
                p.push(a+n);
            }
            else {
                q.push(b+n);
            }
        }
        return p.empty() ? "Dire" : "Radiant";
    }
};
