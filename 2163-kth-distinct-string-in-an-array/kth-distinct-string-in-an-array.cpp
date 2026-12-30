class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>st;
        for(string &s:arr){
            st[s]++;
        }
        for (const string& s : arr) {
            if (st[s] == 1) {
                k--;
                if (k == 0) {
                    return s;
                }
            }
        }
        return "";
    }
};