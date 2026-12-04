class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        // Sort by ending point ascending.
        // For equal ending points, sort starting point descending.
        sort(intervals.begin(), intervals.end(), [](vector<int>&a, vector<int>&b){
            if(a[1]==b[1])
                return a[0]>b[0];
            return a[1]<b[1];
        });
        int count = 0;
        int minStart = INT_MAX;
        for(int i = n-1; i>=0; i--)
        {
            // Keep only intervals that are not covered.
            if(intervals[i][0]<minStart)
            {
                count++;
                minStart = intervals[i][0];
            }
        }
        return count;
    }
};