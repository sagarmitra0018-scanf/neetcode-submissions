class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(), nums.end());
        for(int i=0;i<n;i++){
            if(i>0&&nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int l=n-1;
        
            while(j<l){
            int sum = nums[i]+nums[j]+nums[l];
            if(sum<0){
                j++;
            }else if(sum>0){
                l--;
            }else{
                vector<int> temp={nums[i],nums[j],nums[l]};
                ans.push_back(temp);
                j++;
                l--;
                while(nums[j]==nums[j-1]&&j<l){
                    j++;
                }
                while(nums[l]==nums[l+1]&&j<l){
                    l--;
                }
            }
            }
        }
        return ans;
    }
};
