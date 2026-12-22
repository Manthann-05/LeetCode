class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> v(26,0);
        for(int i = 0; i < n; i++) v[s[i]-'a']++;
        int dist = 0;
        for(int i = 0; i < 26; i++) if(v[i]!=0) dist++;
        if(dist<=k) return 0;
        sort(v.begin(),v.end(),greater<>());
        int ans = 0;
        for(int i = k; i < 26; i++){
            if(v[i]!=0) ans+=v[i];
            else break;
        }
        return ans;
    }
};