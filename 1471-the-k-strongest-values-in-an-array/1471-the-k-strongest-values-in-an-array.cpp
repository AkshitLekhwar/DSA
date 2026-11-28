
class Solution {
public:
    vector<int> getStrongest(vector<int>& arr, int k) { 
        sort(arr.begin(),arr.end());
        int n=arr.size();
        int m=arr[(n-1)/2];
        int left=0;
        int right=n-1;
        vector<int> ans;

        while(k--) {
            if(abs(arr[left] - m) > abs(arr[right] - m)) {
                ans.push_back(arr[left]);
                left++;
            }
            else {
                ans.push_back(arr[right]);
                right--;
            }
        }

        return ans;
    }
};
