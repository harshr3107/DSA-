class compare {
public:
    bool operator()(const pair<long long, int>& a,
                    const pair<long long, int>& b) const {
        return a.first < b.first;
    }
};

class compare2 {
public:
    bool operator()(const pair<long long, int>& a,
                    const pair<long long, int>& b) const {
        return a.first > b.first;
    }
};

class Solution {
public:
    long long minOperations(vector<int>& nums1, vector<int>& nums2, int k) {
        if (k == 0) {
            return nums1 == nums2 ? 0 : -1;
        }

        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>, compare> maxheap;
        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>, compare2> minheap;

        for (int i = 0; i < nums1.size(); i++) {
            long long diff = 1LL * nums1[i] - nums2[i];

            if (diff % k != 0) {
                return -1;
            }

            if (diff > 0) {
                maxheap.push({diff, i});
            } else if (diff < 0) {
                minheap.push({diff, i});
            }
        }

        long long oper = 0;

        while (!maxheap.empty() && !minheap.empty()) {
            auto [diff1, maxind] = maxheap.top();
            auto [diff2, minind] = minheap.top();
            maxheap.pop();
            minheap.pop();

            long long moves = min(diff1 / k, -diff2 / k);
            long long transferred = moves * k;

            oper += moves;
            diff1 -= transferred;
            diff2 += transferred;

            if (diff1 > 0) {
                maxheap.push({diff1, maxind});
            }
            if (diff2 < 0) {
                minheap.push({diff2, minind});
            }
        }

        return maxheap.empty() && minheap.empty() ? oper : -1;
    }
};