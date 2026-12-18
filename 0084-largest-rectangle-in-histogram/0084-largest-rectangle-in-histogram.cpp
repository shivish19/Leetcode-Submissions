class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int largest=0;
        stack<int>st;
        for(int i=0; i<n; i++){
            while(!st.empty() && heights[st.top()]>heights[i]){
                int e=st.top();
                st.pop();
                int nse=i;
                int pse=st.empty() ? -1:st.top();
                largest=max(largest,(nse-pse-1)*heights[e]);
                
            }
            st.push(i);


        }
        while(!st.empty()){
            int e=st.top();
            st.pop();
            int nse=n;
            int pse=st.empty() ?-1 : st.top();
            largest=max(largest,(nse-pse-1)*heights[e]);
        }

        return largest;

    }
};