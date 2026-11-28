class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr=0,ans=nums[0];
        for(int n: nums){
            if(curr<0){
                curr=0;
            }
            ans=max(ans,curr+n);
            curr=curr+n;
        }
        return ans;
    }
};