class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        
        int temp = 0;
        vector<int> sqr;

        for(int i=0; i<nums.size(); i++){
             temp=0;
             temp = nums[i] * nums[i];
            sqr.push_back(temp);
        }
        // sorting manually using nested for loop
        
        /*  for(int j=0; j<sqr.size(); j++){
           for(int k=j +1; k<sqr.size(); k++){
             
            if(sqr[j]>sqr[k]){
               swap(sqr[j] , sqr[k]);
            }
           }
        } */
        sort(sqr.begin(),sqr.end()); //sorting using stl

        return sqr;
    }
};