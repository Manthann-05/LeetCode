class Solution {
public:
    void shift(string& s, int idx){
        char s1 = s[idx-1];
        char s2 = s[idx];
        int n = s2 - '0';
        s[idx] = s1 + n;
    }
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1; i < n; i+=2){
            shift(s,i);
        }
        return s;
    }
};