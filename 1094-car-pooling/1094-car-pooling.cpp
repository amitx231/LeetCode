class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int route[1001]={0};
        // Record passenger changes
        for(auto trip : trips)
        {
            int num = trip[0];
            int from = trip[1];
            int to = trip[2];

            route[from]+=num;
            route[to]-=num;
        }

        int current = 0;
        // Calculate running passenger count
        for(int i = 0; i<1001; i++)
        {
            current += route[i];
            if(current>capacity)
                return false;
            
        }
        return true;
    }
};