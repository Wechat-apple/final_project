void appendItem(const Item& item) {
    ItemNode* node = new ItemNode;
    node->data = item;
    node->next = NULL;
 
    if (itemHead == NULL) {
        itemHead = node;
    } else {
        ItemNode* p = itemHead;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = node;
    }
}
void appendItem(const Item& item) {
    ItemNode* node = new ItemNode;
    node->data = item;
    node->next = NULL;
 
    if (itemHead == NULL) {
        itemHead = node;
    } else {
        ItemNode* p = itemHead;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = node;
    }
}
void appendWanted(const Wanted& wanted) {
    WantedNode* node = new WantedNode;
    node->data = wanted;
    node->next = NULL;
 
    if (wantedHead == NULL) {
        wantedHead = node;
    } else {
        WantedNode* p = wantedHead;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = node;
    }
}
bool deleteItemRecord(int id) {
    ItemNode* current = itemHead;
    ItemNode* previous = NULL;
 
    while (current != NULL && current->data.id != id) {
        previous = current;
        current = current->next;
    }
 
    if (current == NULL) {
        return false;
    }
 
    if (previous == NULL) {
        itemHead = current->next;
    } else {
        previous->next = current->next;
    }
 
    delete current;
    return true;
}
bool deleteWantedRecord(int wantedId) {
    WantedNode* current = wantedHead;
    WantedNode* previous = NULL;
 
    while (current != NULL && current->data.wantedId != wantedId) {
        previous = current;
        current = current->next;
    }
 
    if (current == NULL) {
        return false;
    }
 
    if (previous == NULL) {
        wantedHead = current->next;
    } else {
        previous->next = current->next;
    }
 
    delete current;
    return true;
}
void clearUsers() {
    UserNode* p = userHead;
    while (p != NULL) {
        UserNode* next = p->next;
        delete p;
        p = next;
    }
    userHead = NULL;
}
void clearItems() {
    ItemNode* p = itemHead;
    while (p != NULL) {
        ItemNode* next = p->next;
        delete p;
        p = next;
    }
    itemHead = NULL;
}
void clearOrders() {
    OrderNode* p = orderHead;
    while (p != NULL) {
        OrderNode* next = p->next;
        delete p;
        p = next;
    }
    orderHead = NULL;
}
void clearWanteds() {
    WantedNode* p = wantedHead;
    while (p != NULL) {
        WantedNode* next = p->next;
        delete p;
        p = next;
    }
    wantedHead = NULL;
}
void clearAll() {
    clearUsers();
    clearItems();
    clearOrders();
    clearWanteds();
    currentUser = NULL;
    nextItemId = 1001;
    nextOrderId = 1;
    nextWantedId = 1;
}

