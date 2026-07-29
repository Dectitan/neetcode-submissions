class Solution {
public:
    int search(vector<int>& nums, int target) {
        int high=nums.size()-1;
        int low=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(target==nums.at(mid))
            return mid;
            else if(target>nums.at(mid)){
                low=mid+1;
            }
            else if(target<nums.at(mid)){
                high=mid-1;
            }
        }
    return -1;
    }
};
