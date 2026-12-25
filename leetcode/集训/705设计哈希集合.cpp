// https://leetcode.cn/problems/design-hashset/

class MyHashSet {
public:
    MyHashSet() = default;

    void add(int key) {
        std::list<int>& l = _hash[key % 10000];
        for (auto& i : l) {
            if (i == key) {
                return;
            }
        }
        l.push_back(key);
    }

    void remove(int key) {
        auto& l = _hash[key % 10000];
        for (auto it = l.begin(); it != l.end(); ++it) {
            if (*it == key) {
                l.erase(it);
                return;
            }
        }
    }

    bool contains(int key) {
        auto l = _hash[key % 10000];
        for (auto& i : l) {
            if (i == key) {
                return true;
            }
        }
        return false;
    }

private:
    std::list<int> _hash[10000];
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */