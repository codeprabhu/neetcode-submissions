class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> costlier(n+1, 0);
        costlier[0] = 0, costlier[1] = 0;

        for(int i = 2; i <= n; i++)
            costlier[i] = min(costlier[i-1] + cost[i-1], cost[i-2] + costlier[i-2]);

        return costlier[n];
    }
};
