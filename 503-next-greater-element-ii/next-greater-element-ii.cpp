class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector <int> arr = nums;
        for(auto val: nums) arr.push_back(val);

        stack <int> st;
        int n = arr.size();
        int j=n-1;
        vector <int> ans(n/2, -1);

        while(j>=0){
            while(!st.empty() && arr[j]>=arr[st.top()]) st.pop(); 
            if(!st.empty() && j<n/2) ans[j] = arr[st.top()];
            st.push(j--);
        }

        return ans;
    }
};