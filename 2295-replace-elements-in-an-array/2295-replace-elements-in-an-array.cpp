class Solution {
public:
    vector<int> arrayChange(vector<int>& v, vector<vector<int>>& a) {
        unordered_map<int,int>m;
        int i=0;
        while(i<v.size()){
            m[v[i]]=i;
            i++;
        }
        i=0;
        while(i<a.size()){
            int x=m[a[i][0]];
            m.erase(a[i][0]);
            m[a[i][1]]=x;
            i++;
        }
        auto it=m.begin();
        while(it!=m.end()){
            v[it->second]=it->first;
            it++;
        }
        return v;
    }
};