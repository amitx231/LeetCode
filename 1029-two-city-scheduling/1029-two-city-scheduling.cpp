class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        int n = costs.size();
        // Smaller difference: stronger preference for City A.
        // Larger difference: stronger preference for City B.
        sort(costs.begin(),costs.end(),[](vector<int>&a, vector<int>&b){
            return (a[0]-a[1])<(b[0]-b[1]);// ascending order
        });
        int minCost = 0;
        // first half goes to city A
        for(int i = 0; i<n/2; i++)
            minCost += costs[i][0];
        
        // second half goes to city B
        for(int i = n/2; i<n; i++)
            minCost += costs[i][1];
        return minCost;
    }
};