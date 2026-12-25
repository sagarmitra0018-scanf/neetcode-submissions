class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n =heights.size();
        int area=0;
        int left=0,right=n-1;
        while(left<right){
            int width=right-left;
            int h=min(heights[left],heights[right]);
            int temp=width*h;
            area=max(area,temp);
            if(heights[left]<heights[right]){
                left++;
            }else{
                right--;
            }
        }
        return area;
    }
};
