class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double sum = 0;
        for(int i=0;i<n;i++){
            int maxi = INT_MIN, mini = INT_MAX;
            for(int j=i;j<n;j++){
                maxi = max(maxi , nums[j]);
                mini = min(mini , nums[j]);
                double ER = (double)maxi/(double)mini;
                sum+=ER;
            }
        }
        return sum;
    }
};