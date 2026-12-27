class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int l = tasks.size();
        vector<int>freq(26,0);
        int maxFreq = 0;
        for(int i = 0; i<l; i++)
        {
            freq[tasks[i]-'A']++;
            maxFreq = max(maxFreq, freq[tasks[i]-'A']);
        }

        int countMax = 0;
        for(int i = 0; i<26; i++)
        {
            if(maxFreq==freq[i])
                countMax++;
        }

        int ans = (maxFreq -1)*(n+1) + countMax;
        return max(l, ans);
    }
};