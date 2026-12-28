class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

       for(int i = 0; i<n ; i++){

          bool alreadycounted = false;
            int count = 0;

        for (int k=0 ; k<i ; k++){
            if(nums[k]==nums[i]){
                alreadycounted = true;
                break;
            }
        }
         if(alreadycounted){
            continue;
         }

         for(int j=0 ; j<n ; j++){
            if(nums[i]==nums[j]){
            count++;
            }
        }
          if(count > n/2){
           return nums[i];
          }
       }
       return -1;
    }
};