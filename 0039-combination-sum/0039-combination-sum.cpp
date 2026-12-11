class Solution {

    set<vector<int>>s;

    private:
    void helper(vector<int>& candidates, vector<int>&current, vector<vector<int>>&result,int target,int idx){

            if(target==0){
               if(s.find(current)==s.end()){
                result.push_back(current);
                s.insert(current);
               }
            }
            if(target<0 || idx==candidates.size()){
                return;
            }

        // //take branch
        // current.push_back(candidates[idx]);
        // helper(candidates,current,result,target-candidates[idx],idx);
        // current.pop_back();  //back-tracking

        // //not-take branch 

        // helper(candidates,current,result,target,idx+1);


        //single select 
        current.push_back(candidates[idx]);
        helper(candidates,current,result,target-candidates[idx],idx+1);
        helper(candidates,current,result,target-candidates[idx],idx);

        current.pop_back();

        helper(candidates,current,result,target,idx+1);






    }



public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>current;
        vector<vector<int>>result;

        int idx=0;


        helper(candidates,current,result,target,idx);


        return result;
    }
};