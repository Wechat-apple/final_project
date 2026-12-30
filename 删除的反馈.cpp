void deleteMyItem() {
    if (currentUser == NULL) {
        return;
    }
 
    int id = 0;
    if (!readInt("请输入要删除的商品编号：", id)) {
        return;
    }
 
    Item* item = findItem(id);
    if (item == NULL) {
        cout << "未找到该商品。" << endl;
        return;
    }
    if (item->sellerId != currentUser->studentId) {
        cout << "只能删除自己发布的商品。" << endl;
        return;
    }
    if (item->status == 1) {
        cout << "已售出的商品不能删除。" << endl;
        return;
    }
 
    cout << "将删除商品：" << item->name
         << "，价格 " << formatMoney(item->price) << " 元。" << endl;
 
    if (!confirm("确认删除吗？")) {
        cout << "已取消删除。" << endl;
        return;
    }
 
    if (deleteItemRecord(id)) {
        autoSave();
        cout << "删除成功。" << endl;
    } else {
        cout << "删除失败，未找到该商品。" << endl;
    }
}
