class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        
        int n = rocks.size();
        vector<int>bags;
        for(int i = 0; i<n; i++)
        {
            bags.push_back(capacity[i]-rocks[i]);
        }

        sort(bags.begin(),bags.end());

        int ans = 0;
        for(int i = 0; i<n; i++)
        {
            if(additionalRocks>=bags[i])
            {
                additionalRocks-=bags[i];
                ans++;
            }
            if(additionalRocks==0)
                break;
        }
        return ans;

    }
};