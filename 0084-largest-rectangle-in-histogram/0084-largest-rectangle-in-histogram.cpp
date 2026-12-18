class Solution {
    vector<int>findnse(vector<int> &heights,int n){
        stack<int>st;
        vector<int>nse(n);
        for(int i=n-1; i>=0; i--){
            while(!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            nse[i]=st.empty() ? n:st.top();
            st.push(i);
        }
        return nse;

    }
    vector<int>findpse(vector<int> &heights,int n){
        stack<int>st;
        vector<int>pse(n);
        for(int i=0; i<n; i++){
            while(!st.empty() && heights[st.top()]>=heights[i]){
                st.pop();
            }
            pse[i]=st.empty() ? -1:st.top();
            st.push(i);
        }
        return pse;

    }
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int largest=0;
        vector<int>nse=findnse(heights,n);
        vector<int>pse=findpse(heights,n);
        for(int i=0; i<n; i++){
            int area=heights[i]*(nse[i]-pse[i]-1);
            largest=max(area,largest);
        }
        return largest;


    }
};