class Solution {
public:

    static bool cmp(pair<int,int> a, pair<int,int> b) {
        if(a.second == b.second) {
            return a.first > b.first;
        }
        return a.second < b.second;
    }

    vector<int> frequencySort(vector<int>& nums) {

        unordered_map<int,int> m;

        for(auto x : nums) {
            m[x]++;
        }

        vector<pair<int,int>> v(m.begin(), m.end());

        sort(v.begin(), v.end(), cmp);

        vector<int> ans;

        for(auto x : v) {
            for(int i = 0; i < x.second; i++) {
                ans.push_back(x.first);
            }
        }

        return ans;
    }
};