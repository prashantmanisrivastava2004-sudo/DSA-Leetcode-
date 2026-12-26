class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        for(int x : bulbs) {
            arr[x] = !arr[x];
        }
        vector<int> ans;
        for(int i = 1; i <= 100; i++) {
            if(arr[i] == 1) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};