class Solution {

    private:
    void solve(int idx,string &digits,vector<string>&ans,string curr,vector<string> &mapping){
        if(idx==digits.size()){
            ans.push_back(curr);
            return;
        }

        string temp=mapping[digits[idx]-'0'];

        for(auto &c:temp){
            curr.push_back(c);
            solve(idx+1,digits,ans,curr,mapping);
            curr.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> mapping = {
            "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
        };
        vector<string>ans;
        string curr;

    solve(0,digits,ans,curr,mapping);
        return ans;
    }
};