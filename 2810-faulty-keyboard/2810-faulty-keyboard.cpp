// class Solution {
// public:
//     string finalString(string s) {
//         string ans = "";
//         for(char ch : s)
//         {
//             if(ch=='i')
//                 reverse(ans.begin(),ans.end());
//             else
//                 ans.push_back(ch);
//         }
//         return ans;
//     }
// };

// optimised : O(n^2) -----> O(n)
class Solution {
public:
    string finalString(string s) {
        deque<char>dq;
        bool reversed = false;
        for(char ch : s)
        {
            if(ch=='i')
                reversed = !reversed;
            else
            {
                if(!reversed)
                    dq.push_back(ch);
                else
                    dq.push_front(ch);
            }
        }

        // making the final string in the correct direction
        string ans = "";
        if(!reversed)
        {
            while(!dq.empty())
            {
                ans.push_back(dq.front());
                dq.pop_front();
            }

        }
        else
        {
            while(!dq.empty())
            {
                ans.push_back(dq.back());
                dq.pop_back();
            }

        }
        return ans;
    }
};