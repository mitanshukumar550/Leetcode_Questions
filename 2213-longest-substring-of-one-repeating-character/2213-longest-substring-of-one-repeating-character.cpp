class Solution {
public:

    struct Node {
        char leftChar;
        char rightChar;

        int leftLen;
        int rightLen;
        int maxLen;
        int len;

        Node() {
            leftChar = rightChar = '\0';
            leftLen = rightLen = maxLen = len = 0;
        }
    };

    vector<Node> tree;

    Node merge(Node a, Node b) {

        if (a.len == 0) return b;
        if (b.len == 0) return a;

        Node res;

        res.len = a.len + b.len;

        res.leftChar = a.leftChar;
        res.rightChar = b.rightChar;

        res.leftLen = a.leftLen;
        res.rightLen = b.rightLen;

        res.maxLen = max(a.maxLen, b.maxLen);

        if (a.rightChar == b.leftChar) {

            res.maxLen = max(res.maxLen,
                             a.rightLen + b.leftLen);

            if (a.leftLen == a.len) {
                res.leftLen = a.len + b.leftLen;
            }

            if (b.rightLen == b.len) {
                res.rightLen = b.len + a.rightLen;
            }
        }

        return res;
    }

    void build(int node, int start, int end, string &s) {

        if (start == end) {
            tree[node].leftChar = s[start];
            tree[node].rightChar = s[start];

            tree[node].leftLen = 1;
            tree[node].rightLen = 1;
            tree[node].maxLen = 1;
            tree[node].len = 1;

            return;
        }

        int mid = (start + end) / 2;

        build(2 * node, start, mid, s);
        build(2 * node + 1, mid + 1, end, s);

        tree[node] = merge(tree[2 * node],
                           tree[2 * node + 1]);
    }

    void update(int node, int start, int end,
                int index, char ch) {

        if (start == end) {

            tree[node].leftChar = ch;
            tree[node].rightChar = ch;

            tree[node].leftLen = 1;
            tree[node].rightLen = 1;
            tree[node].maxLen = 1;
            tree[node].len = 1;

            return;
        }

        int mid = (start + end) / 2;

        if (index <= mid) {
            update(2 * node, start, mid, index, ch);
        }
        else {
            update(2 * node + 1, mid + 1, end, index, ch);
        }

        tree[node] = merge(tree[2 * node],
                           tree[2 * node + 1]);
    }

    vector<int> longestRepeating(string s,
                                 string queryCharacters,
                                 vector<int>& queryIndices) {

        int n = s.size();
        int k = queryIndices.size();

        tree.resize(4 * n);

        build(1, 0, n - 1, s);

        vector<int> ans;

        for (int i = 0; i < k; i++) {

            int index = queryIndices[i];
            char ch = queryCharacters[i];

            update(1, 0, n - 1, index, ch);

            ans.push_back(tree[1].maxLen);
        }

        return ans;
    }
};