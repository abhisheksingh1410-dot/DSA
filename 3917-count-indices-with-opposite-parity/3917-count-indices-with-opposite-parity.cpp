class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int even = 0;
        int odd = 0;
        for (int  x : nums) {
            if (x % 2 == 0) {
                even++;
            } else {
                odd++;
            }
        }
        vector<int> ans;
        for (int x : nums) {
            if (x % 2 == 0) {
                even--;
                ans.push_back(odd);
            }else{
                odd--;
                ans.push_back(even);

            }
            
        }
        return ans;
    }
};