class Solution {
    vector<int> findngi(vector<int>& nums,int n){
        vector<int> ngi(n);
        stack<int> st;
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            ngi[i]=st.empty() ? n: st.top();
            st.push(i);
        }
        return ngi;
    }
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>ngi=findngi(nums,n);
        vector<int>ans;
        for(int i=0; i<n-k+1; i++){
            int mx=nums[i];
            int j=i;

            if(ngi[i]<i+k){
                while(j<i+k){
                    mx=nums[j];
                    j=ngi[j];
                }
                ans.push_back(mx);
            }else{
                ans.push_back(mx);
            }
        }
        return ans;
    }
};