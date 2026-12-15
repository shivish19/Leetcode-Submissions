class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        long long total=0;
        int l=0,r=0;
        int mod=(int)1e9+7;
        // vectors..
        vector<int>pse=findpse(arr);
        vector<int>nse=findnse(arr);
        for(int i=0; i<=n-1; i++){
            l=i-pse[i];
            r=nse[i]-i;
            // Line 14: Put 1LL at the start
            total = (total + ((1LL * l * r % mod) * arr[i]) % mod) % mod;




        }
        return total%mod;
    }
    vector<int> findpse(vector<int>&arr){
        stack<int>st;
        vector<int>pse(arr.size());
        for(int i=0; i<arr.size(); i++){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(st.empty()){
                pse[i]=-1;
            }else{
                pse[i]=st.top();
            }

            st.push(i);

        }
        return pse;
    }
    vector<int> findnse(vector<int>&arr){
        stack<int>st;
        int n=arr.size();
        vector<int>nse(arr.size());
        for(int i=n-1; i>=0 ;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(st.empty()){
                nse[i]=n;
            }else{
                nse[i]=st.top();
            }

            st.push(i);

        }
        return nse;
    }
};
