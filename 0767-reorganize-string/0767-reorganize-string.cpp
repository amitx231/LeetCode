class Solution {
public:
    string reorganizeString(string s) {
        int n = s.size();
        vector<int>freq(26,0);

        for(char ch : s)
            freq[ch-'a']++;

        int maxFreq = 0;
        int maxChar = 0;

        for(int i = 0; i<26; i++)
        {
            if(freq[i]>maxFreq)
            {
                maxFreq = freq[i];
                maxChar = i;
            }
        }

        if(maxFreq>(n+1)/2)
            return "";

        string ans(n,' ');
        int idx = 0;
        
        while(freq[maxChar]>0)
        {
            ans[idx] =char(maxChar + 'a');
            idx+=2;
            freq[maxChar]--;
        }

        for(int i = 0; i<26; i++)
        {
            while(freq[i]>0)
            {
                if(idx>=n)
                    idx = 1;
                ans[idx]=char(i+'a');
                idx+=2;
                freq[i]--;
            }
        }
        return ans;
    }
};