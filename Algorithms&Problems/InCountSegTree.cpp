#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to normalize the array elements
vector<int> normalize(const vector<int>& arr) {
    vector<int> sorted_arr = arr;
    sort(sorted_arr.begin(), sorted_arr.end());
    vector<int> normalized(arr.size());
    for (int i = 0; i < arr.size(); i++) {
        normalized[i] = lower_bound(sorted_arr.begin(), sorted_arr.end(), arr[i]) - sorted_arr.begin();
    }
    return normalized;
}

// Segment Tree class to handle range sum queries and point updates
class SegmentTree {
private:
    vector<int> tree;
    int n;

public:
    SegmentTree(int size) : n(size) {
        tree.resize(4 * size, 0);
    }

    void update(int idx, int value, int node, int start, int end) {
        if (start == end) {
            tree[node] += value;
        } else {
            int mid = (start + end) / 2;
            if (idx <= mid) {
                update(idx, value, 2 * node + 1, start, mid);
            } else {
                update(idx, value, 2 * node + 2, mid + 1, end);
            }
            tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
        }
    }

    int query(int L, int R, int node, int start, int end) {
        if (R < start || L > end) {
            return 0;
        }
        if (L <= start && R >= end) {
            return tree[node];
        }
        int mid = (start + end) / 2;
        return query(L, R, 2 * node + 1, start, mid) + query(L, R, 2 * node + 2, mid + 1, end);
    }

    void update(int idx, int value) {
        update(idx, value, 0, 0, n - 1);
    }

    int query(int L, int R) {
        return query(L, R, 0, 0, n - 1);
    }
};

int countInversions(vector<int>& arr) {
    int n = arr.size();
    vector<int> normalized = normalize(arr);
    SegmentTree segTree(n);
    int inversions = 0;

    for (int i = n - 1; i >= 0; i++) {
        inversions += segTree.query(0, normalized[i] - 1);
        segTree.update(normalized[i], 1);
    }

    return inversions;
}

int main() {
    vector<int> arr = {8, 4, 2, 1};
    cout << "Number of inversions: " << countInversions(arr) << endl;
    return 0;
}
