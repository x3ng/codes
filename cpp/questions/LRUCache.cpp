#include <bits/stdc++.h>

using namespace std;

class LRUCache {
private:
    struct LRUNode {
        int key;
        int val;
        LRUNode* pre;
        LRUNode* nxt;
    };

    int cap;
    LRUNode* head;
    LRUNode* tail;
    std::unordered_map<int, LRUNode*> nmp;

    void fresh(LRUNode* n) {
        n->pre->nxt = n->nxt;
        n->nxt->pre = n->pre;
        n->pre = tail->pre;
        tail->pre->nxt = n;
        tail->pre = n;
        n->nxt = tail;
    }

public:
    LRUCache(int capacity): cap(capacity) {
        head = new LRUNode{};
        tail = new LRUNode{};
        head->nxt = tail;
        tail->pre = head;
    }
    
    int get(int key) {
        auto it = nmp.find(key);
        if (it != nmp.end()) {
            fresh(it->second);
            return it->second->val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        auto it = nmp.find(key);
        if (it != nmp.end()) {
            it->second->val = value;
            fresh(it->second);
            return;
        }
        if (cap) {
            LRUNode* cn = new LRUNode{key, value, nullptr, nullptr};
            nmp[key] = cn;
            cn->pre = tail->pre;
            tail->pre->nxt = cn;
            tail->pre = cn;
            cn->nxt = tail;
            --cap;
        } else {
            LRUNode* fn = head->nxt; 
            nmp.erase(fn->key);
            fn->key = key;
            fn->val = value;
            fresh(fn);
            nmp[key] = fn;
        }
    }
};
