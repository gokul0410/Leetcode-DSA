class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long int result = 1;
        const int val = 100000;
        int maxi1 = INT_MIN, maxi2 = INT_MIN;
        int mini1 = INT_MAX , mini2 = INT_MAX;
        for(int i=0;i<n;i++){
            if(maxi1<nums[i]){
                maxi2 = maxi1;
                maxi1 = nums[i];
            }else if(maxi2<nums[i]){
                maxi2 = nums[i];
            }
            if(mini1>nums[i]){
                mini2 = mini1 , mini1 = nums[i];
            }else if(mini2>nums[i]){
                mini2 = nums[i];
            }
        }
        long long int maxi = -1;
        if(mini1!=INT_MAX && mini2!=INT_MAX) maxi = max(maxi , llabs(1LL*mini1*mini2)*val);
        if(mini1!=INT_MAX && maxi1!=INT_MIN) maxi = max(maxi , llabs(1LL*mini1*maxi1)*val);
        if(maxi1!=INT_MIN && maxi2!=INT_MIN) maxi = max(maxi , llabs(1LL*maxi1*maxi2)*val);
        return maxi;
    }
};