class Solution {
public:
    bool binarysearch(vector<vector<int>>& matrix, int target,int result){
        int high=matrix[result].size()-1;
        int low=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(matrix[result][mid]==target)
            return true;
            else if(matrix[result][mid]>target)
                high=mid-1;
            else
                low=mid+1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int low=0;
        int high=matrix.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(matrix[mid][matrix[mid].size()-1]<target){
                low=mid+1;
            }
            else if(matrix[mid][0]>target){
                high=mid-1;
            }
            else
            return binarysearch(matrix,target,mid);
        }
        return false;        
    }
};
