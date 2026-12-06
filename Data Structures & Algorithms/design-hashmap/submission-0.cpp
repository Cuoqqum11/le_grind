class MyHashMap {
private:
    std::vector<pair<int,int>> Map;
public:
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        for (int i = 0; i < Map.size(); i++) {
            if (Map[i].first == key) {
                Map[i].second = value;  
                return;                  
            }
        }
        Map.push_back({key, value});  
    }
    
    int get(int key) {
        for(int i = 0; i < Map.size(); i++) {
            if(Map[i].first == key) {
                return Map[i].second;
            }
        }
        return -1;
    }
    
    void remove(int key) {
        for (int i = 0; i < Map.size(); i++) {
            if(Map[i].first == key) {
                Map.erase(Map.begin() + i);
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */