class Solution {
public:
    int centeredSubarrays(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            unordered_set<int> s;
            int sum=0;
            for(int j=i;j<nums.size();j++){
                sum+=nums[j];
                s.insert(nums[j]);
                if(s.find(sum)!=s.end()){
                    cout<<sum<<" ";
                    ans++;
                }
            }
        }
        return ans;
    }
};