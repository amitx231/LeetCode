class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        int jump = 0;
        int currEnd = 0;
        int farthest = 0;

        for(int i = 0; i<n-1; i++)
        {
            //finding maximum index reachable so far
            farthest = max(farthest, i+nums[i]);
            // executes whenever we reach the end of the current reachable range
            if(i == currEnd)
            {
                jump++;
                currEnd = farthest;
            }
        }
        return jump;
    }
};