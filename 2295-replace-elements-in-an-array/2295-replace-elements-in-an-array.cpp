class Solution {
    int Location[1000001];
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        for(int i=0;i<1000001;i++){
            Location[i] = -1;
        }
        for(int i=0;i<nums.size();i++)  Location[nums[i]] = i; 
    
        for(auto it : operations){
            int from = it[0] , to = it[1];
            int idx = Location[from];
            nums[idx] = to;
            Location[from] = -1;
            Location[to] = idx;
        }
        return nums;
    }
};