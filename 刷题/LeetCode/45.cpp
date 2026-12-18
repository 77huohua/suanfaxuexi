class Solution {
public:
    int jump(vector<int>& nums) {
        int ret=0;
        int lmaxi=0;
        int maxi=0;
        int lnowi=0;
        int nowi=0;
        int n=nums.size();
        while(maxi<n-1){
            lmaxi=maxi;
            for(int i=lnowi;i<=lmaxi;i++){
                maxi=max(maxi,i+nums[i]);
            }
            lnowi=nowi;
            nowi=maxi;
            ret++;
        }
        return ret;
    }
};