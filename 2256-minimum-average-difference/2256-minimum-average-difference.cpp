class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long int> pre(n,0), suf(n,0);
        pre[0] = nums[0]; suf[n-1]=nums[n-1];
        for(int i=1;i<n;i++) 
            pre[i] = pre[i-1]+nums[i];
        for(int i=n-2;i>=0;i--)
            suf[i] = suf[i+1]+nums[i];
        int Min_Diff = INT_MAX , idx;
        for(int i=0;i<n;i++){
            int left = 0 , right = 0 ;
            left = pre[i]/(i+1);
            if(i<n-1) right = suf[i+1]/(n-i-1);
            int Diff = abs(left - right);
            if(Diff<Min_Diff){
                Min_Diff = Diff;
                idx = i;
            }
        }
        return idx;
    }
};