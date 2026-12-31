class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        int n=n1+n2;

        if(n1>n2)return findMedianSortedArrays(nums2,nums1);
        int low=0,high=n1;
        while(low<=high){
            int cont1=low+(high-low)/2;
            int cont2= (n+1)/2 - cont1;
            int l1,l2,r1,r2;
            if(cont1 ==0){
                l1=INT_MIN;
            }else{
                l1=nums1[cont1-1];
            }
            if(cont2 ==0){
                l2=INT_MIN;
            }else{
                l2=nums2[cont2-1];
            }
            if(cont1==n1){
                r1=INT_MAX;
            }else{
                r1=nums1[cont1];
            }
            if(cont2==n2){
                r2=INT_MAX;
            }else{
                r2=nums2[cont2];
            }
            if(l1<=r2 && l2<=r1){
                if(n%2==1){
                    return max(l1,l2);
                }else{
                    return (max(l1,l2)+min(r1,r2))/2.0;
                }
            }else if(l1>r2){
                high=cont1-1;
            }else{
                low=cont1+1;
            }
        }
        return -1;
    }
};
