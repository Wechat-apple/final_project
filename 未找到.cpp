void showOnSale() {
    bool found = false;
 
    for (ItemNode* p = itemHead; p != NULL; p = p->next) {
        if (p->data.status == 0) {
            if (!found) {
                printItemHeader();
            }
            printItemRow(p->data);
            found = true;
        }
    }
 
    if (!found) {
        cout << "暂无在售商品。" << endl;
    }
}
