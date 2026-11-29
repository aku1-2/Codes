class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int area=0;
        int maxarea=0;
        int i=0,j=n-1;
        while(i<j){
            int width=j-i;
            int h= min(height[i],height[j]);
            area= h*width;
            maxarea=max(maxarea,area);
            if(height[i]<height[j])
            i++;
            else
            j--;
        }
        return maxarea;
    }
};