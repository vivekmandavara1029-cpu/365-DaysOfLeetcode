class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int left, right, n, i, mid;
        vector<int> aux;
        n = arr.size();
        right = (n - k);
        left = 0;
        while (left<right) {
            mid = (left + right) / 2;
            if ( x - arr[mid] > arr[mid + k] - x)
                left = mid + 1;
                
            else
                right = mid;
        }

        for (i = left; i < (left + k); i++) {
            aux.push_back(arr[i]);
        }
        return aux;
    }
};
