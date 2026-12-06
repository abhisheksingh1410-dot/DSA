
class Solution {
public:
    string firstPalindrome(vector<string>& words) {

        for(int i = 0; i < words.size(); i++) {

            int j = 0;
            int k = words[i].size() - 1;

            bool isPalindrome = true;

            while(j < k) {

                if(words[i][j] != words[i][k]) {
                    isPalindrome = false;
                    break;
                }

                j++;
                k--;
            }

            if(isPalindrome) {
                return words[i];
            }
        }

        return "";
    }
};
