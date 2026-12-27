class Solution {
public:
    vector<int> findingUsersActiveMinutes(
        vector<vector<int>>& logs, int k) {

        unordered_map<int, unordered_set<int>> mp;
        vector<int> ans(k, 0);

        for(auto x : logs)
            mp[x[0]].insert(x[1]);

        for(auto x : mp)
            ans[x.second.size()-1]++;

        return ans;
    }
};