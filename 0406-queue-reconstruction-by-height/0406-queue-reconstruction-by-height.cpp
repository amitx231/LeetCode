class Solution {
public:
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        
        // Taller people first; for equal heights, smaller k first
        sort(people.begin(), people.end(), [](vector<int>&a, vector<int>&b){
            if(a[0]==b[0])
                return a[1]<b[1];
            return a[0]>b[0];
        });

        vector<vector<int>>queue;
        //insert people at index k
        for(auto &x : people)
        {
            queue.insert(queue.begin()+x[1], x);
        }
        return queue;
    }   
};