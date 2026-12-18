class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int mpi=0;
        map<vector<char>,int> mp;
        vector<vector<string>> res;
        int n=strs.size();
        for(int i=0;i<n;i++){
            vector<char> tmp;
            for(auto j:strs[i]){
                tmp.push_back(j);
            }
            sort(tmp.begin(),tmp.end());
            if(mp.contains(tmp)){
                res[mp[tmp]].push_back(strs[i]);
            }else{
                mp[tmp]=mpi++;
                res.push_back({strs[i]});
            }
        }
        return res;
    }
};