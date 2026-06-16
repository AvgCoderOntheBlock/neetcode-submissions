class Solution {
public:
    int maxArea(vector<int>& heights) {
        int largest = 0;
        int area, width;
        int l = 0;
        int r = heights.size() - 1;
        while(l < r){
            width = r - l;
            area = min(heights[l], heights[r]) * width;
            largest = max(largest, area);
            if(heights[l] <= heights[r]){
                ++l;
            }
            else{
                --r;
            }
        }

        return largest;
        
    }
};
 