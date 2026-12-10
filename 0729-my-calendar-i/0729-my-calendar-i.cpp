class MyCalendar {
public:
    //declare it as a class member, not inside book()
    vector<pair<int,int>> bookings;

    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        for(auto &booking : bookings)
        {
            int start = booking.first;
            int end = booking.second;

            //checking for overlap
            if(startTime<end && start < endTime)
                return false;
        }
        bookings.push_back({startTime, endTime});
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */