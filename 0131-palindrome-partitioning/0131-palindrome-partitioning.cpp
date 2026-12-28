class Solution {
    private:
    bool isPalindrome(string s){
        int left=0;
        int right=s.size()-1;
        while(left<right){
            if(s[left]!=s[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }

void helper(vector<string>&partitions,  vector<vector<string>>&ans,string s){

    if(s.size()==0){
        ans.push_back(partitions);
        return;
    }

for(int i=0;i<s.size();i++){
string part=s.substr(0,i+1);
if(isPalindrome(part)){
    partitions.push_back(part);
    helper(partitions,ans,s.substr(i+1));
    partitions.pop_back();
}
}
}
  
public:
    vector<vector<string>> partition(string s) {
        vector<string>partitions;
        vector<vector<string>>ans;
    

helper(partitions,ans,s);
return ans;
       
    }
};