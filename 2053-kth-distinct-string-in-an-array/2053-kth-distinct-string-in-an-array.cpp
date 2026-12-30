class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> ans;
       for (const auto& s : arr){
        ans[s]++;
        }
        string rev = "";
         int cnt =0;
        for( auto s : arr){
            if(ans[s]==1){
                rev = s;
                cnt++;
            }
            if(cnt==k){
                return rev;
            }
        }
        return "";
    }
};