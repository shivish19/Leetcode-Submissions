class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        int t=k%n;
        reverse(nums.begin(),nums.end()); //7,6,5,4,3,2,1
        //slicing..[0,t]+[t,n]
        reverse(nums.begin(),nums.begin()+t);
        int start=t;
        int end=n;
        reverse(nums.begin()+start,nums.begin()+end);
        
    }
};