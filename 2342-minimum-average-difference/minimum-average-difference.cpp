class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n);

        prefix[0] = nums[0];

        for(int i = 1; i < n; i++){
            prefix[i] = nums[i] + prefix[i-1];
        }

        int minDiff = INT_MAX;
        int minIdx = 0;
        for(int i = 0; i < n; i++){
            long long av1 = prefix[i]/(i+1);
            long long av2 = 0;
            if(i != n-1){
                av2 = (prefix[n-1] - prefix[i])/(n-i-1);
            }

            int diff = abs(av1 - av2);
            if(minDiff > diff){
                minIdx = i;
                minDiff = diff;
            }
        }

        return minIdx;
    }
};