class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        
        int odd = 0;
        int even = 0;
        for(int pos : position)
        {
            if(pos%2)
                odd++;
            else
                even++;
        }

        int cost = min(odd,even);
        return cost;

    }
};