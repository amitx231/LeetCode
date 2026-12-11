class MyCalendarTwo {
public:
    vector<pair<int, int>> bookings;
    vector<pair<int, int>> doubleOverlaps;

    MyCalendarTwo() {
        
    }
    
    bool book(int startTime, int endTime) {
        //Check if booking causes triple booking
        for(auto &interval : doubleOverlaps)
        {
            int start = interval.first;
            int end = interval.second;
            if(startTime<end && start<endTime)
                return false;
        }

        //Find new double-booked intervals
        for(auto &interval : bookings)
        {
            int start = interval.first;
            int end = interval.second;
            
            int l = max(startTime, start);
            int r = min(endTime, end);

            if(l<r)
                doubleOverlaps.push_back({l,r});

        }
        bookings.push_back({startTime, endTime});
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */