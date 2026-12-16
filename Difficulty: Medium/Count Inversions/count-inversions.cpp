class Solution {
    private:
    int mergeSort(vector<int> &arr,int start,int end){
        if(start>=end){
            return 0;
        }
        int mid=start+(end-start)/2;
        //left
      int leftCount=  mergeSort(arr,start,mid);
     int rightCount=   mergeSort(arr,mid+1,end); //right
        
       int Count= merge(arr,start,end,mid);
        
        return leftCount+rightCount+Count;
    }
    
    
    int merge(vector<int> &arr,int start,int end,int mid){
        vector<int>temp;
     
       int left=start;
       int ans=0;
       int right=mid+1;
       while(left<=mid && right<=end){
           if(arr[left]<=arr[right]){
               temp.push_back(arr[left]);
               left++;
           }else{
               ans+=(mid-left+1);
               temp.push_back(arr[right]);
               right++;
           }
       }
       while(left<=mid){
           temp.push_back(arr[left]);
           left++;
       }
         while(right<=end){
           temp.push_back(arr[right]);
           right++;
       }
       
       for(int idx=start;idx<=end;idx++){
           arr[idx]=temp[idx-start];
       }
       
       return ans;
    }
  public:
    int inversionCount(vector<int> &arr) {
      
        return mergeSort(arr,0,arr.size()-1);
    }
};