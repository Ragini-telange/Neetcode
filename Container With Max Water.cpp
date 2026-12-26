class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxwater=0;

        int start=0;
        int end=heights.size()-1;

        while(start<end){
            int w=end-start;

            int ht =min(heights[start],heights[end]);

            int currwater=w*ht;

            maxwater=max(maxwater,currwater);
            heights[start]<heights[end] ? start++:end--;
        }
        return maxwater;
    }
};
