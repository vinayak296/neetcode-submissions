class Solution {
public:


    int area_calc(vector<int>& heights, int l, int r){
        int h = min(heights[l] ,heights[r]);
        int bre = r - l;
        return h*bre;
    }


    int maxArea(vector<int>& heights) {

        int l = 0;
        int r = heights.size()-1;
        int area = area_calc(heights, l,r);

        while(r>l){
            
            if(heights[l] <= heights[r]){
                l++;
            }
            else if(heights[r] < heights[l]){
                r--;
            }

            area = max(area,area_calc(heights,l,r));
        }
        
    return area;
    }
};
