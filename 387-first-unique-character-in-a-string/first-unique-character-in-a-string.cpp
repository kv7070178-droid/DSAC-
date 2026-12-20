


        

class Solution {
public:
    int firstUniqChar(string s) {

        int freq[26] = {0};

        // First loop: Count frequency
        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        // Second loop: Find first unique character
        for(int i = 0; i < s.size(); i++) {
            if(freq[s[i] - 'a'] == 1) {
                return i;
            }
        }

        return -1;
    }
};


    
