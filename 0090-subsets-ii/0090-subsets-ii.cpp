class Solution {

private:
void  generateAllSubset(vector<int>&nums,int index,vector<vector<int>>&result,vector<int>&ans){

    if(index==nums.size()){
        result.push_back(ans);
        return;
    }

    ans.push_back(nums[index]);
     generateAllSubset(nums,index+1,result,ans);

     ans.pop_back();


     while(index+1< nums.size() && nums[index]==nums[index+1]){
        index++;
     }
      generateAllSubset(nums,index+1,result,ans);
}

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

        sort(nums.begin(),nums.end());
        vector<vector<int>>result;
        vector<int>ans;

        generateAllSubset(nums,0,result,ans);

        return result;

    }
};