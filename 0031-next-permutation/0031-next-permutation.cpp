class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size(), idx = -1;
        for(int i=n-1 ;i>0;i--){
            if(nums[i]>nums[i-1]){
                idx = i;
                break;
            }
        }
        if(idx == -1){
            reverse(nums.begin(), nums.end());
            return;
        }
        cout<<idx;
        int val , ptr = idx;
        while(ptr<n && nums[idx-1]<nums[ptr]) val = ptr,ptr++;
        cout<<endl<<val;
        swap(nums[idx-1], nums[val]);
        reverse(nums.begin()+idx , nums.end());
    }
};