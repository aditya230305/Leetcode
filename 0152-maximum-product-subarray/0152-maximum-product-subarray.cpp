class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxP=nums[0];
        int minP=nums[0];
        int ans=nums[0];

        for(int i =1;i<nums.size();i++){
            int curr=nums[i];
            int prevMax=maxP;
            int prevMin=minP;

            maxP=max({curr,prevMax*curr,prevMin*curr});
            minP=min({curr,prevMax*curr,prevMin*curr});

            ans=max(ans,maxP);
        }
        return ans;
    }
};