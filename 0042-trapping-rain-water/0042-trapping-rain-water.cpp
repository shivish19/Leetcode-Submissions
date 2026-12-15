class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int total=0,lm=0,rm=0,l=0,r=n-1;
        while(l<r){
            if (height[l]<=height[r]){
                if(lm>height[l]){
                    total+=lm-height[l];
                }else{
                    lm=height[l];
                }
                l++;
            }else{
                if(rm>height[r]){
                    total+=rm-height[r];
                }else{
                    rm=height[r];
                }
                r--;

            }
        }
        return total;
    }
};