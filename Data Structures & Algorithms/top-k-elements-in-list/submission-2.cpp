class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mp;
        
        int count=0;
        for(int i=0;i<n;i++){
            mp[nums[i]]++;
        }
        vector<pair<int,int>>temp;

            for(auto it:mp){
                temp.push_back({it.second,it.first});

            }
            vector<int>ans;
            sort(temp.rbegin(), temp.rend());
            for(int i=0;i<k;i++){
                ans.push_back(temp[i].second);
            }
            
            
        return ans;
        }
    
};
