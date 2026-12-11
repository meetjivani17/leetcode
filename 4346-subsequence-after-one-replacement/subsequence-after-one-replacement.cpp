class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a = 0;
        int b = 0;
        int n = s.size();

        for(auto ch:t){
            if(ch == s[a])a++;
            a = max(a, b+1);
            if(ch == s[b]) b++;
            if(a == n) return true;
        }
        return false;
    }
};