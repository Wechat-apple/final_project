void showMyItems() {
    if (currentUser == NULL) {
        return;
    }
 
    bool found = false;
    for (ItemNode* p = itemHead; p != NULL; p = p->next) {
        if (p->data.sellerId == currentUser->studentId) {
            if (!found) {
                printItemHeader();
            }
            printItemRow(p->data);
            found = true;
        }
    }
 
    if (!found) {
        cout << "你还没有发布任何商品。" << endl;
    }
}
