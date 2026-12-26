class Solution {
    private:
    bool valid(string s) {
        int top = -1;

        for (int i = 0; i < s.size(); i++) {
            char ch = s[i];

            if (ch == '(' || ch == '{' || ch == '[') {
                s[++top] = ch;
            }
            else {
                if (top == -1) return false;

                if ((ch == ')' && s[top] == '(') ||
                    (ch == '}' && s[top] == '{') ||
                    (ch == ']' && s[top] == '[')) {
                    top--;
                }
                else {
                    return false;
                }
            }
        }

        return top == -1;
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