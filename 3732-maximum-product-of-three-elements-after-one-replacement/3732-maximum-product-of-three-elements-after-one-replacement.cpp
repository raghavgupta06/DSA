class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }
        int n=nums.size();
        sort(nums.begin(), nums.end());
        long long ans=(long long)nums[n-1]*nums[n-2]*pow(10,5);
        return ans;
        
    }
};