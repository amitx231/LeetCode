class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
        
        int n = pairs.size();
        sort(pairs.begin(),pairs.end(),
            [](vector<int>&a, vector<int>&b)
            {
                return a[1]<b[1];
            }
        );

        int ans = 1;
        int start = pairs[0][0];
        int end = pairs[0][1];
        for(int i = 1; i<n; i++)
        {
            int currStart = pairs[i][0];
            int currEnd = pairs[i][1];

            if(end<currStart)
            {
                ans++;
                end = currEnd;
            }
        }
        return ans;
    }
};