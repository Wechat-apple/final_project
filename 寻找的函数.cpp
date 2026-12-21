User* findUser(const string& studentId) {
    for (UserNode* p = userHead; p != NULL; p = p->next) {
        if (p->data.studentId == studentId) {
            return &p->data;
        }
    }
    return NULL;
}
Item* findItem(int id) {
    for (ItemNode* p = itemHead; p != NULL; p = p->next) {
        if (p->data.id == id) {
            return &p->data;
        }
    }
    return NULL;
}
Order* findOrder(int orderId) {
    for (OrderNode* p = orderHead; p != NULL; p = p->next) {
        if (p->data.orderId == orderId) {
            return &p->data;
        }
    }
    return NULL;
}
Wanted* findWanted(int wantedId) {
    for (WantedNode* p = wantedHead; p != NULL; p = p->next) {
        if (p->data.wantedId == wantedId) {
            return &p->data;
        }
    }
    return NULL;
}
void appendUser(const User& user) {
    UserNode* node = new UserNode;
    node->data = user;
    node->next = NULL;
 
    if (userHead == NULL) {
        userHead = node;
    } else {
        UserNode* p = userHead;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = node;
    }
}
void appendUser(const User& user) {
    UserNode* node = new UserNode;
    node->data = user;
    node->next = NULL;
 
    if (userHead == NULL) {
        userHead = node;
    } else {
        UserNode* p = userHead;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = node;
    }
}

