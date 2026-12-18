class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();

        const int mod = 1e9+7;

        vector <int> left(n, -1);
        vector <int> right(n, n);

        stack <int> st1;
        stack <int> st2;

        int i=0; 
        int j=n-1;

        while(i<n){
            while(!st1.empty() && arr[st1.top()]>=arr[i]) st1.pop();
            while(!st2.empty() && arr[st2.top()]>arr[j]) st2.pop();

            if(!st1.empty()) left[i] = st1.top();
            if(!st2.empty()) right[j] = st2.top();

            st1.push(i++);
            st2.push(j--);
        }
        int ans = 0;

        for(int i=0; i<n; i++){
            int ld = i-left[i];
            int rd = right[i]-i;

            ans = (ans + arr[i]*1ll*((ld*1ll*rd)%mod))%mod;
        }
        return ans;
    }
};