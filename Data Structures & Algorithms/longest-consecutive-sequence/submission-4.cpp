auto init = []() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    return 0;
}();

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen;

        for(int num : nums){
            seen.insert(num);
        }

        int ans = 0;

        for(int num : nums){
            
            int ele = num;
            if(seen.find(ele-1) != seen.end()) continue;
            int count = 1;
            while(seen.find(ele+1) != seen.end()){
                count++;
                ele++;
            } 
            ans = max(ans, count);
        }

        return ans;
    }
};
