class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        
        int customer = accounts.size();
        int bank = accounts[0].size();
        
        int maxwealth= 0;

        for(int i = 0 ; i<customer ; i++){
             int sum = 0 ;
            for(int j = 0 ; j<bank ; j++){

             sum = sum + accounts[i][j];
               
            }
          maxwealth = max(maxwealth , sum);
        }   
        return maxwealth;
    }
};