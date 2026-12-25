class Solution {
public:
    int majorityElement(vector<int>& arr) {
        int count=0;
        int el=arr[0];

        for(auto val: arr){
            if(val==el) count++;
            else{
                count--;
                if(count<0){
                    count=0;
                    el=val;
                }
            }
        }
        return el;
    }
};