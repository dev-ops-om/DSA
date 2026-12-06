class Solution {

    private:
    void getPermutation(vector<int>&nums,vector<vector<int>>&result,int index){
        if(index==nums.size()){
            result.push_back(nums);
            return;
        }
       
       for(int i=index;i<nums.size();i++){
        swap(nums[i],nums[index]);
        getPermutation(nums,result,index+1);

        swap(nums[i],nums[index]);

       }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
      int index=0;
        
        getPermutation(nums,result,index);
        return result;
    }
};