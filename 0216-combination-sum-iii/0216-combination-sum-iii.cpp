class Solution {
    private:
    void helper(int k,int n,vector<int>&current,vector<vector<int>>&ans,int value){
if(k==0){
    if(n==0){
  ans.push_back(current);
    return;
    }
    else{
        return;
    }
  
}

  if(value>9 || n<0||k<0){
                return;
            }
        for(int i=value;i<=9;i++){
            current.push_back(i);
            helper(k-1,n-i,current,ans,i+1);

            current.pop_back();
         
        }
    }

public:
    vector<vector<int>> combinationSum3(int k, int n) {
vector<int>current;
vector<vector<int>>ans;
        helper(k,n,current,ans,1);

return ans;
    }
};