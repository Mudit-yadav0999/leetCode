

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty())
            return {};

        string mp[10] = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string temp = "";

        solve(0, digits, mp, temp, ans);

        return ans;
    }

    void solve(int index, string digits, string mp[],
               string temp, vector<string>& ans) {

        if (index == digits.size()) {
            ans.push_back(temp);
            return;
        }

        string letters = mp[digits[index] - '0'];

        for (int i = 0; i < letters.size(); i++) {
            temp.push_back(letters[i]);

            solve(index + 1, digits, mp, temp, ans);

            temp.pop_back();
        }
    }
};
