class Solution {
public:
    long long func(vector<int>& nums,long long  mid,int n){
            long long time=0;
        for(int i=0;i<n;i++){
            time+=ceil((double)nums[i]/mid);
        }
        return time;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        
        int low=1,high=*max_element(piles.begin(),piles.end()),ans=0;
        while(low<=high){
            long long mid=low+(high-low)/2;
            long long  timereq=func(piles,mid,n);
            if(timereq<=h){
                high=mid-1;
                ans=mid;
            }else {
                low=mid+1;;
            }
            }
        return ans;
    }
};
