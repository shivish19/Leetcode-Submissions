class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        qs(nums,low,high);
        return nums;
        
    }
    int partition(vector<int>&nums, int low ,int high){
        int pivot=nums[low];
        int i=low;
        int j=high;
        while  (i<j){
            while (nums[i]<=pivot && i<=high-1){
                i++;
            }
            while (nums[j]>pivot && j>=low+1){
                j--;
            }
            if (i<j){
                swap(nums[i],nums[j]);

            }

        }
        swap(nums[low],nums[j]);
        return j;
    
    }

    void qs(vector<int>&nums,int low ,int high){
        if(low<high){
            int pIndex=partition(nums,low,high);
            qs(nums,low,pIndex-1);
            qs(nums,pIndex+1,high);

        }
    }

    
};