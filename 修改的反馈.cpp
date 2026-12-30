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
string value;
 
    if (!readLine("新名称（直接回车表示不修改）：", value)) {
        return;
    }
    if (!value.empty()) {
        if (value.find('|') != string::npos) {
            cout << "商品名称不能包含竖线 |。" << endl;
            return;
        }
        newName = value;
    }
 
    if (!readLine("新类别（直接回车表示不修改）：", value)) {
        return;
    }
    if (!value.empty()) {
        if (value.find('|') != string::npos) {
            cout << "商品类别不能包含竖线 |。" << endl;
            return;
        }
        newCategory = value;
    }
 
    if (!readLine("新成色（直接回车表示不修改）：", value)) {
        return;
    }
    if (!value.empty()) {
        if (value.find('|') != string::npos) {
            cout << "成色描述不能包含竖线 |。" << endl;
            return;
        }
        newCondition = value;
    }
 
    if (!readLine("新价格（元，直接回车表示不修改）：", value)) {
        return;
    }
    if (!value.empty()) {
        if (!parseMoney(value, newPrice) || newPrice <= 0) {
            cout << "价格输入无效，价格必须大于 0。" << endl;
            return;
        }
    }
 
    item->name = newName;
    item->category = newCategory;
    item->condition = newCondition;
    item->price = newPrice;
 
    autoSave();
    cout << "修改成功。" << endl;
}
