class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        vector<int>diff(1e6+2,0);
        // Record starting and ending events
        for(auto& interval : intervals)
        {
            diff[interval[0]]++;
            diff[interval[1]+1]--;
        }
        int current = 0;
        int ans = 0;
        // calculate prefix sum
        for(int i = 0 ; i<diff.size(); i++)
        {
            current+=diff[i];
            ans = max(ans, current);
        }
        return ans;
    }
};