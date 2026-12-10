class MyCircularQueue {
public:
struct Node{
    int val;
    Node* next;
    Node(int x){
        val=x;
        next=NULL;
    }
};
    Node* front;
    Node* rear;
    int count;
    int capacity;
    MyCircularQueue(int k) {
        front=NULL;
        rear=NULL;
        count=0;
        capacity=k;
    }
    
    bool enQueue(int value) {
        if(isFull()) return false;
         Node* newnode=new Node(value);
        if(front==NULL){
            front=rear=newnode;
            rear->next=front;
        }
        else{
            rear->next=newnode;
            newnode->next=front;
            rear=newnode;
        }
        count++;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;
        Node* temp=front;
        if(front==rear){
            front=rear=NULL;
        }
        else{
            front=front->next;
            rear->next=front;
        }
        delete temp;
        count--;
        return true;
    }
    
    int Front() {
        return front!=NULL ? front->val: -1;
    }
    
    int Rear() {
        return rear!=NULL ? rear->val : -1;
    }
    
    bool isEmpty() {
        return count==0;
    }
    
    bool isFull() {
        return count==capacity;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */