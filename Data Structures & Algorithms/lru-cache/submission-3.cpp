class LRUCache {
    public:
    class Node{
        public:
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int key,int val){
            this->key=key;
            this->val=val;
            prev=nullptr;
            next=nullptr;
        }
    };
    public:
    int cap;
    Node* head=new Node(-1,-1);
    Node* tail=new Node(-1,-1);
    map<int,Node*> m;
    public:
    LRUCache(int capacity) {
        cap=capacity;
        head->next=tail;
        tail->prev=head;
    }

    void deleteattail(Node* node){
        node->prev->next=node->next;
        node->next->prev=node->prev;
    }
    void insertatfront(Node* node){
        node->next=head->next;
        head->next->prev=node;
        head->next=node;
        node->prev=head;
    }
    
    int get(int key) {
        if(m.find(key)==m.end()) return -1;
        Node* node=m[key];
        deleteattail(node);
        insertatfront(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if(static_cast<int>(m.size())<cap){
            if(m.find(key)==m.end()){
            Node* node=new Node(key,value);
            m.insert({key,node});
            insertatfront(node);
            }
            else{
                Node* node=m[key];
                node->val=value;
                deleteattail(node);
                insertatfront(node);
            }
        }
        else{
            if(m.find(key)==m.end()){
            Node* node=new Node(key,value);
            Node* del=tail->prev;
            int k=del->key;
            m.insert({key,node});
            deleteattail(tail->prev);
            m.erase(k);
            delete del;
            insertatfront(node);
            }
            else{
                Node* node=m[key];
                node->val=value;
                deleteattail(node);
                insertatfront(node);
            }

        }
    }
};
