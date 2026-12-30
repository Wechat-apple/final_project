void addItem() {
    if (currentUser == NULL) {
        return;
    }
 
    Item item;
 
    if (!readItemField("商品名称：", item.name)) {
        return;
    }
    if (!readItemField("商品类别：", item.category)) {
        return;
    }
    if (!readItemField("成色描述：", item.condition)) {
        return;
    }
 
    long long price = 0;
    if (!readMoney("价格（元，最多两位小数）：", price)) {
        return;
    }
    if (price <= 0) {
        cout << "价格必须大于 0。" << endl;
        return;
    }
 
    item.id = nextItemId;
    item.sellerId = currentUser->studentId;
    item.price = price;
    item.status = 0;
    nextItemId++;
 
    appendItem(item);
    autoSave();
 
    cout << "发布成功！商品编号：" << item.id << endl;
}
