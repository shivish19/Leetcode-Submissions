class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // binary search
        long long  low=1;
        long long high=1e9;
        long long  ans;
        while(low<=high){
            long long mid=(low+high)/2;
            // condition;
            long long th=0;
            for(int i=0; i<piles.size(); i++){
                long long  r=ceil(piles[i]*1.0/mid);
                th+=r;
            }
            if(th<=h){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }

        return ans;
        
    }
};