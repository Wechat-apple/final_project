void editMyItem() {
    if (currentUser == NULL) {
        return;
    }
 
    int id = 0;
    if (!readInt("请输入要修改的商品编号：", id)) {
        return;
    }
 
    Item* item = findItem(id);
    if (item == NULL) {
        cout << "未找到该商品。" << endl;
        return;
    }
    if (item->sellerId != currentUser->studentId) {
        cout << "只能修改自己发布的商品。" << endl;
        return;
    }
    if (item->status == 1) {
        cout << "已售出的商品不能修改。" << endl;
        return;
    }
 
    // 先把新值放在临时变量中，全部校验通过后再统一修改
    string newName = item->name;
    string newCategory = item->category;
    string newCondition = item->condition;
    long long newPrice = item->price;
