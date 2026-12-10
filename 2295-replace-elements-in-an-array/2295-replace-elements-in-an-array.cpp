class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++)  
            mp[nums[i]] = i;
        for(auto it : operations){
            int from = it[0] , to = it[1];
            int idx = mp[from];
            nums[idx] = to;
            mp.erase(from);
            mp[to] = idx;
        }
        return nums;
    }
};