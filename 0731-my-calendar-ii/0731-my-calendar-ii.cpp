class MyCalendarTwo {
public:
    map<int,int>e;
    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {
        e[startTime]++;
        e[endTime]--;
        int count=0;
        for(auto it : e) {
            count+=it.second;
            if(count>2) {
                e[startTime]--;
                e[endTime]++;
                return false;
            }
        }
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */