class RecentCounter {
public:
    queue<int>q;
    RecentCounter() {
        
    }
    
    int ping(int t) {
        q.push(t);
        // Remove requests outside the 3000ms window
        while(!q.empty() && q.front()<t-3000)
            q.pop();
        
        return q.size();    // returning size of valid requests
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */