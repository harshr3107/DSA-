class LRUCache {
public:
    
    unordered_map<int,int> mp;
    map<int,int> count;
    queue<int> q;
    int c;


    LRUCache(int capacity) {
        c=capacity;
        
    }
    
    int get(int key) {

        if(mp.find(key)!=mp.end())
        {
            count[key]++;
            q.push(key);
            return mp[key];
        }

        

        return -1;
        
    }
    
    void put(int key, int value) {

        if(mp.find(key)!=mp.end())
        {
            mp[key]=value;
            count[key]++;
            q.push(key);
            return;
        }

        if(mp.size()>=c)
        {
            while(!q.empty())
            {
                int a = q.front();
                q.pop();
                if(count[a]==1)
                {
                    mp.erase(a);
                    count.erase(a);
                    break;
                }

                count[a]--;

            }
        }

            mp[key]=value;
            count[key]++;
            q.push(key);
        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */