class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int l=0, r=n-1,max_area=0;
        while(l<r){
            if(height[l]<height[r]){
                if(max_area<(height[l]*(r-l))) {
                    max_area=(height[l]*(r-l));
                    
            }
            l++;
        }
        else{
            if(max_area<(height[r]*(r-l))) {
                    max_area=(height[r]*(r-l));
                    
        }
        r--;}
        }
        return max_area;
    }
};