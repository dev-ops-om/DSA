class Solution {
    private:
 bool valid(string s) {
    int count = 0;

    for (char ch : s) {
        if (ch == '(') {
            count++;
        }
        else {
            count--;
        }

        if (count < 0) {
            return false;
        }
    }

    return count == 0;
}
    void helper(int n, string&ans,vector<string>&result){
        if(ans.size()==2*n){
            if(valid(ans)){
                result.push_back(ans);
                return;
            }
            else
            return;
        }
        if(ans.size()>2*n){
            return;
        }

ans+='(';
helper(n,ans,result);

ans.pop_back();
ans=ans+')';
helper(n,ans,result);
ans.pop_back();
    }
public:
    vector<string> generateParenthesis(int n) {
        string ans="";
        vector<string>result;
        helper(n,ans,result);
        return result;
    }
};