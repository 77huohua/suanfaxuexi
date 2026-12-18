class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> res;
        map<vector<int>,int> mp;
        sort(nums.begin(),nums.end());
        do{
            if(!mp.contains(nums)){
                res.push_back(nums);
                mp[nums]=1;
            }
        }while(next_permutation(nums.begin(),nums.end()));
        return res;
    }
};