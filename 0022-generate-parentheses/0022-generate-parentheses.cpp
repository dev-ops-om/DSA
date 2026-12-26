class Solution {
    private:
    void helper(int n, string&ans,vector<string>&result,int left,int right){
        if(ans.size()==2*n){
            
                result.push_back(ans);
                return;
        }
        
        if(ans.size()>2*n){
            return;
        }
if(left<n){
    ans+='(';
helper(n,ans,result,left+1,right);
ans.pop_back();
}

if(right<left){
ans=ans+')';
helper(n,ans,result,left,right+1);
ans.pop_back();
}
    }
public:
    vector<string> generateParenthesis(int n) {
        string ans="";
        vector<string>result;
        helper(n,ans,result,0,0);
        return result;
    }
};