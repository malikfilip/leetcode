class LRUCache {
private:
    int cap;
    
    struct Node{
        Node* prev;
        Node* next;
        int key;
        int val;
        Node(int k, int v) : val(v),key(k),prev(nullptr), next(nullptr) {};
    };
    Node* front,*back;
    unordered_map<int,Node*> maping;
public:
    LRUCache(int capacity) {
        cap = capacity;
        front = back = nullptr;
    }
    
    int get(int key) {
        if(!maping.contains(key))return -1;
        if(back == maping[key]) return maping[key]->val;
        //moramo ga trpamo na vrh
        int value = maping[key]->val;
        removeElement(maping[key]);
        addBack(new Node(key,value));
        return value;
    }
    
    void put(int key, int value) {
        if(maping.contains(key)){//ako vec postoji ne mora da dodajemo samo ga pomerimo
            if(back->key == key){
                maping[key]->val = value;
                return;
            }else{
                removeElement(maping[key]);
                addBack(new Node(key,value));
            }
        }else{
            if(cap == 0){
                removeElement(front);
                cap++;
            }
            addBack(new Node(key,value));
            cap--;
        }
        
       
    }
    void removeElement(Node* node){
        maping.erase(node->key);
        if(node->prev){
            //znaci nismo front a ima nesto iza nas
            node->prev->next = node->next;
        }else{//mi smo front
            front = front->next;
            if(front)front->prev = nullptr;
        }
        if(node->next){//ima nesto ispred nas nismo back
             node->next->prev = node->prev;
        }else{//mi smo back
            back = back->prev;
            if(back)back->next = nullptr;
        }
        delete node;
    }
    void addBack(Node* node){
        if(back){
            node->prev = back;
            back->next = node;//dodajemo na kraj
            back = node;
        }else{
            front = back = node;//dodajemo u praznu
        }
        maping[node->key] = node;
    }
};
