class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int n = nums.size();
        int currentsum = 0 ;
        int totalsum = n*(n+1)/2 ;

        for (int i = 0 ; i < nums.size() ;i++){
            
             currentsum += nums[i] ;
        } 
        return totalsum - currentsum ;
    }
};