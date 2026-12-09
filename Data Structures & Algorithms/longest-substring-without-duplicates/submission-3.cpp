class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int i =0;
        int ans =0;

        for(int j =0; j<s.size(); j++){

            
            while(seen.find(s[j]) != seen.end()){
                seen.erase(s[i]);
                i++;
            }
            ans = max(ans, j-i+1);
            
            seen.insert(s[j]);
        }

        return ans;
        
        
    }
};
