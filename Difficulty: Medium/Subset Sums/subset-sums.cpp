class Solution {
    private:
    void helper(vector<int>& arr, vector<int>&current,int index,int sum){
        if(index>arr.size())
        return;
        
        if(index==arr.size()){
            current.push_back(sum);
            return;
        }
        
        helper(arr,current,index+1,sum+arr[index]);
        helper(arr,current,index+1,sum);
    }
    
  public:
    vector<int> subsetSums(vector<int>& arr) {
       
       vector<int>current;
      
               helper(arr,current,0,0);

       return current;
    }
};