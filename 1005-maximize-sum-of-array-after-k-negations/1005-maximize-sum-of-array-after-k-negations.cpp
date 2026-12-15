class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int i = 0;
        // Flip negative numbers first
        while(k>0 && i<n && nums[i]<0)
        {
            nums[i]=-nums[i];
            i++;
            k--;
        }
        // Flip the smallest number if k is odd
        if(k%2)
        {
            sort(nums.begin(),nums.end());
            nums[0]=-nums[0];
        }
        long long maxSum = 0;
        for(int num : nums)
            maxSum+=num;
        return maxSum;
    }
};