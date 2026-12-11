class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(t.size()<s.size()) return 0;
        int i=0;
        int k=0;
        for(int j=0;j<t.size();j++){
            int m=k;
            if(m<s.size()&&s[m]==t[j]){
                m++;
            }
            if(i+1>m){
                m=i+1;
            }
            if(i<s.size()&&s[i]==t[j]){
                i++;
            }
            k=m;
            if(k>=s.size()) return 1;
        }
        return 0;
    }
};