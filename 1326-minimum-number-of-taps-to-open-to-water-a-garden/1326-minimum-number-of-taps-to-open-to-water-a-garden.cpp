class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        vector<vector<int>>intervals;

        // convert taps into intervals
        for(int i = 0 ; i<=n; i++)
        {
            int start = i-ranges[i];
            int end = i + ranges[i];
            intervals.push_back({start,end});
        }

        // sort by starting point
        sort(intervals.begin(),intervals.end());

        int m = intervals.size();
        int currEnd = 0;
        int farthest = 0;
        int i = 0;
        int ans = 0;

        while(currEnd<n)
        {
            // Find the farthest reachable endpoint
            while(i<m && intervals[i][0]<=currEnd)
            {
                farthest = max(farthest, intervals[i][1]);
                i++;
            }
            // Cannot extend coverage
            if(farthest == currEnd)
                return -1;
            
            ans++;
            currEnd = farthest;
        }
        return ans;

    }
};