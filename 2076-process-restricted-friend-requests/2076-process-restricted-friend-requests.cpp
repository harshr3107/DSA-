class Solution {
public:
    int getparent(int node, vector<int>& parent)
    {
        if (parent[node] == node)
        {
            return node;
        }

        return parent[node] = getparent(parent[node], parent);
    }

    void unionbysize(int u, int v, vector<int>& parent, vector<int>& size)
    {
        int pu = getparent(u, parent);
        int pv = getparent(v, parent);

        if (pu == pv)
        {
            return;
        }

        if (size[pu] > size[pv])
        {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
        else
        {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests)
    {
        vector<int> parent(n);
        vector<int> size(n, 1);
        vector<bool> result;

        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }

        for (int i = 0; i < requests.size(); i++)
        {
            int u = requests[i][0];
            int v = requests[i][1];

            int pu = getparent(u, parent);
            int pv = getparent(v, parent);

            if (pu == pv)
            {
                result.push_back(true);
                continue;
            }

            bool allowed = true;

            for (const auto& restriction : restrictions)
            {
                int px = getparent(restriction[0], parent);
                int py = getparent(restriction[1], parent);

                if ((px == pu && py == pv) || (px == pv && py == pu))
                {
                    allowed = false;
                    break;
                }
            }

            result.push_back(allowed);

            if (allowed)
            {
                unionbysize(u, v, parent, size);
            }
        }

        return result;
    }
};