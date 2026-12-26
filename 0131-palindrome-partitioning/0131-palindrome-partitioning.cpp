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

void helper(vector<string>&partitions,  vector<vector<string>>&ans,int index,string &s){

    if(index==s.size()){
        ans.push_back(partitions);
        return;
    }

for(int i=index;i<s.size();i++){
string part=s.substr(index,i-index+1);
if(isPalindrome(part)){
    partitions.push_back(part);
    helper(partitions,ans,i+1,s);
    partitions.pop_back();
}
}
}
  
public:
    vector<vector<string>> partition(string s) {
        vector<string>partitions;
        vector<vector<string>>ans;
    

helper(partitions,ans,0,s);
return ans;
       
    }
};