class Solution {
    using ll =long long;
    vector<int>findnse(vector<int>&nums,int n){
    stack<int>st;
    vector<int>nse(n);
    for(int i=n-1;i>=0; i--){
        while(!st.empty() && nums[st.top()]>=nums[i]){
            st.pop();
        }
        nse[i]=st.empty()?n:st.top();
        st.push(i);

        
    }
    return nse;

}
    vector<int>findpsse(vector<int>&nums,int n){
        stack<int>st;
        vector<int>psse(n);
        for(int i=0;i<n; i++){
            while(!st.empty() && nums[st.top()]>nums[i]){
                st.pop();
            }
            psse[i]=st.empty()?-1:st.top();
            st.push(i);

            
        }
        return psse;

    }
    vector<int>findnge(vector<int>&nums,int n){
        stack<int>st;
        vector<int>nge(n);
        for(int i=n-1;i>=0; i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }
            nge[i]=st.empty()?n:st.top();
            st.push(i);

            
        }
        return nge;

    }
    vector<int>findpgse(vector<int>&nums,int n){
        stack<int>st;
        vector<int>pgse(n);
        for(int i=0;i<n; i++){
            while(!st.empty() && nums[st.top()]<nums[i]){
                st.pop();
            }
            pgse[i]=st.empty()?-1:st.top();
            st.push(i);

            
        }
        return pgse;

    }
    ll sumsubarraymax(vector<int>&nums,int n){
        vector<int> nge = findnge(nums,n);
        vector<int> pgse = findpgse(nums,n);

        long long total = 0;
        for(int i=0; i<n; i++) {
            int left = i - pgse[i];
            int right = nge[i] - i;

            total += 1LL* right * left * nums[i];
        }
        return total;
    }
    ll sumsubarraymin(vector<int>&nums,int n){
        vector<int> nse = findnse(nums,n);
        vector<int> psse = findpsse(nums,n);

        long long total = 0;
        for(int i=0; i<n; i++) {
            int left = i - psse[i];
            int right = nse[i] - i;

            total += 1LL* right * left * nums[i];
        }
        return total;
}
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        ll submax=sumsubarraymax(nums,n);
        ll submin=sumsubarraymin(nums,n);
        return submax-submin;

        
    }
};