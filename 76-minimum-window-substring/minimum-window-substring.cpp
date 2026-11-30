class Solution {
public:
    string minWindow(string s, string t) {
        int hash[256] = {0}, l = 0, r = 0, min_length = INT_MAX, st_idx = -1,count = 0, n = s.size(), m= t.size();
        for(int i = 0; i<m; i++){
            hash[t[i]]++;
        }
        while(r<n){
            if(hash[s[r]]>0) count++;
            hash[s[r]]--;
            while(count==m){
                if(r-l+1<min_length){
                    min_length = r-l+1;
                    st_idx = l;
                }
                hash[s[l]]++;
                if(hash[s[l]]>0) count--;
                l++;
            }
            r++;
        }
        return st_idx == -1 ? "" : s.substr(st_idx,min_length);
        
    }
};