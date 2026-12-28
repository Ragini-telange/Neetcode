class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int start=0;
        int n=nums.size();
        int end=n-1;

        while(start<end){
            int sum=nums[start]+nums[end];


            if(sum>target){
                end--;
            }
            else if(sum<target){
                start++;
            }
            else{
                return {start+1,end+1};
            }
    }
        return {};
    }
};
