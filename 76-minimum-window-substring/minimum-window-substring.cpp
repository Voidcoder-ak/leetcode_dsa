class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<int, int>mpt;
        unordered_map<int, int>mpWindow;
        for(char ch: t){
            mpt[ch]++;
        }
        int formed = 0;
        int left = 0;
        int required = mpt.size();
        int minLen = INT_MAX;
        int startPos = 0;
        for(int right = 0; right < s.size(); right++){
            char c = s[right];
            mpWindow[c]++;
            if(mpt.count(c) && mpWindow[c] == mpt[c]){
                formed++;
            }
            
            while(left <= right && formed == required){
                if(right - left + 1 < minLen){
                    minLen = right - left + 1;
                    startPos = left;
                }

                char leftChar = s[left];
                mpWindow[leftChar]--;

                if(mpt.count(leftChar) && mpWindow[leftChar] < mpt[leftChar]){
                    formed--;
                }
                left++;
            }
        } 
        return minLen == INT_MAX? "": s.substr(startPos, minLen);
    }
};