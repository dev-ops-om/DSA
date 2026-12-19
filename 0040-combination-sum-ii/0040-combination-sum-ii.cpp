class Solution {
    private:
 
 void helper(vector<int>& candidates, int target,vector<int>&current, vector<vector<int>>&result,int index){
     if(target==0){
             result.push_back(current);
             return;
        }

       
 if(target<0 || index>=candidates.size()){
            return;
        }
      

        //take
        current.push_back(candidates[index]);
        helper(candidates,target-candidates[index],current,result,index+1);

   current.pop_back();
        //not take
        while(index+1<candidates.size() && candidates[index]==candidates[index+1])
        index++;
         helper(candidates,target,current,result,index+1);
     }
    
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int>current;
        vector<vector<int>>result;
        helper(candidates,target,current,result,0);

return result;
    }
};