class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>>ans;
        int i = 0, j = 0;
        int n = firstList.size();
        int m = secondList.size();

        while(i<n && j<m)
        {
            // finding intersection boundary
            int start = max(firstList[i][0],secondList[j][0]);
            int end = min(firstList[i][1],secondList[j][1]);

            // add intersection if exits
            if(start<=end)
                ans.push_back({start,end});
            
            //move the interval that ends first
            if(firstList[i][1]<secondList[j][1])
                i++;
            else
                j++;

        }
        return ans;
    }
};