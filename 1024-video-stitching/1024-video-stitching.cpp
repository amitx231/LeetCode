class Solution {
public:
    int videoStitching(vector<vector<int>>& clips, int time) {
        sort(clips.begin(), clips.end());

        int n = clips.size();
        int currEnd = 0;
        int farthest = 0;
        int ans = 0;
        int i = 0;

        while(currEnd<time)
        {
            // Find the farthest reachable endpoint
            while(i<n && clips[i][0]<=currEnd)
            {
                farthest = max(farthest, clips[i][1]);
                i++;
            }
            // Cannot extend coverage .... means we stuck
            if(farthest == currEnd)
                return -1;
            ans++;
            currEnd = farthest;
        }
        return ans;
        
    }
};