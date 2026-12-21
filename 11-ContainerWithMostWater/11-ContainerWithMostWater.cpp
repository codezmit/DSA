// Last updated: 12/21/2026, 9:21:16 PM
class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i=0, rPt = n-1, maxW = 0;
        while(i<rPt){
            int width = (rPt - i);
            int lm = min(height[i], height[rPt]);
            int area = width * lm;
            height[i]<height[rPt] ? i++: rPt--;
            maxW = max(area, maxW);
        }
        return maxW;
    }
};