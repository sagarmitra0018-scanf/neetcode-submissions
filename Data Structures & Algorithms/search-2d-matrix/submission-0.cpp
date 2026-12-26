class Solution {
public:
    bool check(vector<int>& nums, int target,int m){
        int low=0,high=m-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[high]<target){
                return false;
            }
            if(nums[mid]<target){
                low=mid+1;
            }else if(nums[mid]>target){
                high=mid-1;
            }else{
                return true;
            }
        }
return false;


    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n= matrix.size();
        int m = matrix[0].size();
        for(int i=0;i<n;i++){
            if(check(matrix[i],target,m)){
                return true;
            }
        }
        return false;
    }
};
