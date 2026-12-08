typedef struct node {
    int data;
    struct node* next;
    struct node* prev;
} node, Node;

typedef struct {
    Node* front;
    Node* rear;
    int size;
    int capacity;
} MyCircularDeque;

static Node* createNode(int val) {
    Node* n = (Node*)malloc(sizeof(Node));
    if (n == NULL) {
        return NULL;
    }
    n->data = val;
    n->next = NULL;
    n->prev = NULL;
    return n;
}

MyCircularDeque* myCircularDequeCreate(int k) {
    MyCircularDeque* obj = (MyCircularDeque*)malloc(sizeof(MyCircularDeque));
    if (obj == NULL) {
        return NULL;
    }
    obj->front = NULL;
    obj->rear = NULL;
    obj->size = 0;
    obj->capacity = k;
    return obj;
}

bool myCircularDequeInsertFront(MyCircularDeque* obj, int value) {
    if (obj == NULL || obj->size >= obj->capacity) {
        return false;
    }

    Node* newnode = createNode(value);
    if (newnode == NULL) {
        return false;
    }

    if (obj->size == 0) {
        newnode->next = newnode;
        newnode->prev = newnode;
        obj->front = newnode;
        obj->rear = newnode;
    } else {
        newnode->next = obj->front;
        newnode->prev = obj->rear;
        obj->front->prev = newnode;
        obj->rear->next = newnode;
        obj->front = newnode;
    }

    obj->size++;
    return true;
}




bool myCircularDequeInsertLast(MyCircularDeque* obj, int value) {
    if (obj == NULL || obj->size >= obj->capacity) {
        return false;
    }

    Node* newnode = createNode(value);
    if (newnode == NULL) {
        return false;
    }

    if (obj->size == 0) {
        newnode->next = newnode;
        newnode->prev = newnode;
        obj->front = newnode;
        obj->rear = newnode;
    }
    else{
        newnode->next = obj->front;
        newnode->prev = obj->rear;
        obj->rear->next = newnode;
        obj->front->prev = newnode;
        obj->rear = newnode;
    }
    obj->size++;
    return true;    
}

bool myCircularDequeDeleteFront(MyCircularDeque* obj) {
    if (obj == NULL || obj->size == 0) {
        return false;
    }
    node* temp = obj->front;
    if (obj->size == 1) {
        obj->front = NULL;
        obj->rear = NULL;
    } else {
        obj->front = obj->front->next;
        obj->front->prev = obj->rear;
        obj->rear->next = obj->front;
    }
    free(temp);
    obj->size--;
    return true;   
}

bool myCircularDequeDeleteLast(MyCircularDeque* obj) {
    if (obj == NULL || obj->size == 0) {
        return false;
    }
    node* temp = obj->rear;
    if (obj->size == 1) {
        obj->front = NULL;
        obj->rear = NULL;
    } else {
        obj->rear = obj->rear->prev;
        obj->rear->next = obj->front;
        obj->front->prev = obj->rear;
    }
    free(temp);
    obj->size--;
    return true;
    
}

int myCircularDequeGetFront(MyCircularDeque* obj) {
    if(obj==NULL || obj->size == 0){
        return -1;
    }
    return obj->front->data;
    
}

int myCircularDequeGetRear(MyCircularDeque* obj) {
    if(obj==NULL || obj->size == 0){
        return -1;
    }
    return obj->rear->data;
}

bool myCircularDequeIsEmpty(MyCircularDeque* obj) {
    return (obj == NULL || obj->size == 0);
    
}

bool myCircularDequeIsFull(MyCircularDeque* obj) {
    return (obj != NULL && obj->size == obj->capacity);
}

void myCircularDequeFree(MyCircularDeque* obj) {
    if (obj == NULL) {
        return;
    }

    Node* curr = obj->front;
    for (int i = 0; i < obj->size; i++) {
        Node* next = curr->next;
        free(curr);
        curr = next;
    }

    free(obj);
}

/**
 * Your MyCircularDeque struct will be instantiated and called as such:
 * MyCircularDeque* obj = myCircularDequeCreate(k);
 * bool param_1 = myCircularDequeInsertFront(obj, value);
 
 * bool param_2 = myCircularDequeInsertLast(obj, value);
 
 * bool param_3 = myCircularDequeDeleteFront(obj);
 
 * bool param_4 = myCircularDequeDeleteLast(obj);
 
 * int param_5 = myCircularDequeGetFront(obj);
 
 * int param_6 = myCircularDequeGetRear(obj);
 
 * bool param_7 = myCircularDequeIsEmpty(obj);
 
 * bool param_8 = myCircularDequeIsFull(obj);
 
 * myCircularDequeFree(obj);
*/
