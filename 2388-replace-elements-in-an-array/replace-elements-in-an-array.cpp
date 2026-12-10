class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(int i = 0; i < operations.size(); i++){
            int num = operations[i][0];
            if(mp.find(num) != mp.end()){
                int idx = mp[num];
                nums[idx] = operations[i][1];

                mp.erase(num);
                mp[operations[i][1]] = idx;
            }
        }

        return nums;
    }
};