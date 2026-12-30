void showAllItems() {
    if (itemHead == NULL) {
        cout << "暂无商品记录。" << endl;
        return;
    }
 
    printItemHeader();
    for (ItemNode* p = itemHead; p != NULL; p = p->next) {
        printItemRow(p->data);
    }
}
