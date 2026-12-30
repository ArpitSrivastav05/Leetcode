class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> umap;

        for(auto ch : arr) umap[ch]++;

        for(auto ch : arr){
            if(umap[ch]==1) k--;
            if(k==0) return ch;
        }

        return "";
    }
};