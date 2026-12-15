class Solution {
public:
    int findMaxLength(vector<int>& arr) {
        unordered_map<int, int> m;
        m[0] = -1;
        int n = arr.size();
        int one = 0;
        int zero = 0;
        int ans = 0;
        for(int i=0; i<n; i++){
            if(arr[i]==1) one++;
            else zero++;

            if(m.find(zero-one)!=m.end()){
                ans = max(ans, i-m[zero-one]);
            }else{
                m[zero-one] = i;
            }
        }
        return ans;
    }
};