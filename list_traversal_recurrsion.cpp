class Solution {
  public:
    void print(vector<int>& arr,int idx){
        
         if(idx==arr.size()) return;
         
         cout<<arr[idx]<<" ";
         print(arr,idx+1);
    }
    void arrayTraversal(vector<int>& arr) {
        // code here
        int idx=0;
         print(arr,idx);
    }
};
