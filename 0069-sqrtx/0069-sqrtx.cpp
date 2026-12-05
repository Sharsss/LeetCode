class Solution {
public:
    int mySqrt(int x) {
        if(x==0) return 0;
        int l=1;
        int r=x;
        int ans;
        while(l<=r){
            long long mid=l+(r-l)/2;
            if(mid*mid<=x){
                ans=mid;
                l=mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return ans;
    }
};