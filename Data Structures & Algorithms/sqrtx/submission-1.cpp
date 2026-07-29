class Solution {
public:
    int mySqrt(int x) {
        int low=1;
        int high=x;
        int mid;
        int res;
        while(low<=high){
            mid=low+(high-low)/2;
            if(mid==(x/mid))
            return mid;
            else if(mid<(x/mid)){
            low=mid+1;
            }
            else{
            high=mid-1;
            }
        }
        return high;
    }
};