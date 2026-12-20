// Brute Force
// class Solution {
// public:
//     long long subArrayRanges(vector<int>& nums) {
//         int n = nums.size();
//         long long total = 0;
//         for (int i = 0; i < n; i++) {
//             int mx = nums[i], mn = nums[i];
//             for (int j = i; j < n; j++) {
//                 mx = max(mx, nums[j]);
//                 mn = min(mn, nums[j]);
//                 total += (long long)(mx - mn);
//             }
//         }
//         return total;
//     }
// };

// OPOTIMAL MONOTONIC STACK
class Solution {
public:
    long long sumOfMax(vector<long long>& arr) {
        int n = arr.size();
        vector<int> left(n), right(n);
        stack<int> st;

        // left[i]: choices for start (distance to previous element >= arr[i])
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] < arr[i]) st.pop();
            left[i] = i - (st.empty() ? -1 : st.top());
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // right[i]: choices for end (distance to next element > arr[i])
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] <= arr[i]) st.pop();
            right[i] = (st.empty() ? n : st.top()) - i;
            st.push(i);
        }

        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += arr[i] * left[i] * right[i];
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<long long> a(nums.begin(), nums.end());
        vector<long long> neg(n);
        for (int i = 0; i < n; i++) neg[i] = -a[i];

        long long totalMax = sumOfMax(a);
        long long totalMin = -sumOfMax(neg);

        return totalMax - totalMin;
    }
};