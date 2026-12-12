class Solution {
private:
    int pivot(vector<int>&nums , int low , int high ){
        int randomIdx = low+rand() % (high-low+1);
        int start = low , end = high;
        swap(nums[randomIdx] , nums[low]);
        int p = nums[low];
        while(start<=end){
            while(start<=end &&nums[start]<p) start++;
            while(end>=start && nums[end]>p) end--;
            if(start<=end) {
                swap(nums[start++] , nums[end--]);
            }else break;
        }
        //swap(nums[low] , nums[end]);
        return end;
    }
    void QuickSort(vector<int>&nums , int low , int high){
        if(low>=high) return;
        int partition = pivot(nums , low , high);
        QuickSort(nums , low , partition);
        QuickSort(nums , partition+1 , high); 
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        QuickSort(nums,0,n-1);
        return nums;
    }
};