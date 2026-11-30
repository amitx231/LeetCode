class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.size();
        queue<int>qR,qD;
        
        // store the index of both the parties in queue
        for(int i = 0; i<n; i++)
        {
            if(senate[i]=='R')
                qR.push(i);
            else
                qD.push(i);
        }

        while(!qR.empty() && !qD.empty())
        {
            int r = qR.front();
            int d = qD.front();
            qR.pop();
            qD.pop();
            if(r<d)    // Earlier senator bans the opponent
                qR.push(n+r);
            else
                qD.push(n+d);
        }
        return qR.empty() ? "Dire" : "Radiant";
    }
};      