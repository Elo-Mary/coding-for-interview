// https://leetcode.cn/problems/design-hashmap/

// 使用数组遍历
class MyHashMap {
public:
    MyHashMap() {
        _key.clear();
        _value.clear();
    }

    void put(int key, int value) {
        for (int i = 0; i < _key.size(); ++i) {
            if (_key[i] == key) {
                _value[i] = value;
                return;
            }
        }
        _key.push_back(key);
        _value.push_back(value);
    }

    int get(int key) {
        for (int i = 0; i < _key.size(); ++i) {
            if (_key[i] == key) {
                return _value[i];
            }
        }
        return -1;
    }

    void remove(int key) {
        for (int i = 0; i < _key.size(); ++i) {
            if (_key[i] == key) {
                _key.erase(_key.begin() + i);
                _value.erase(_value.begin() + i);
                break;
            }
        }
    }

private:
    std::vector<int> _key;
    std::vector<int> _value;
};

// 使用数字下标
class MyHashMap {
public:
    MyHashMap() { memset(_hash, -1, sizeof(_hash)); }

    void put(int key, int value) { _hash[key] = value; }

    int get(int key) { return _hash[key]; }

    void remove(int key) { _hash[key] = -1; }

private:
    int _hash[1000001];
};


// 哈希桶
class MyHashMap {
public:
    MyHashMap() {
        if (_hash != nullptr) {
            delete _hash;
        }
        _hash = new std::list<std::pair<int, int>>[1000];
    }

    void put(int key, int value) {
        std::list<std::pair<int, int>>* nlist = _hash + (key % 1000);
        for (auto& p : *nlist) {
            if (p.first == key) {
                p.second = value;
                return;
            }
        }
        nlist->push_back({key, value});
    }

    int get(int key) {
        std::list<std::pair<int, int>>* nlist = _hash + (key % 1000);
        for (auto& p : *nlist) {
            if (p.first == key) {
                return p.second;
            }
        }
        return -1;
    }

    void remove(int key) {
        std::list<std::pair<int, int>>* nlist = _hash + (key % 1000);
        for (auto it = (*nlist).begin(); it != nlist->end(); ++it) {
            if (it->first == key) {
                nlist->erase(it);
                return;
            }
        }
    }

private:
    std::list<std::pair<int, int>>* _hash = nullptr;
};
// 其实可以直接 std::list<std::pair<int, int>> _hash[1000];