class Solution {
  
  private:
  void generateSubset(int index,vector<int>&nums,vector<int>&current,vector<vector<int>>&result){
    if(index==nums.size()){
        result.push_back(current);
        return;
    }

    current.push_back(nums[index]);
    generateSubset(index+1,nums,current,result);

    current.pop_back();
    generateSubset(index+1,nums,current,result);

  }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        

        vector<vector<int>>result;
        vector<int>current;
        generateSubset(0,nums,current,result);

        return result;
    }
};