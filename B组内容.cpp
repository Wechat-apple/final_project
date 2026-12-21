//负责内容：基础工具函数、输入函数、显示表格、启动与功能菜单打印
void printUserMenu() {
    cout << "\n========== 校园二手交易系统 ==========" << endl;
    cout << "当前用户：" << currentUser->studentId
         << "  " << currentUser->name
         << "    余额：" << formatMoney(currentUser->balance) << " 元" << endl;
    cout << "----------------------------------------" << endl;
    cout << " 1. 浏览在售商品" << endl;
    cout << " 2. 查询商品" << endl;
    cout << " 3. 购买商品" << endl;
    cout << " 4. 发布商品" << endl;
    cout << " 5. 我的商品" << endl;
    cout << " 6. 修改我的商品" << endl;
    cout << " 7. 删除我的商品" << endl;
    cout << " 8. 我的订单" << endl;
    cout << " 9. 商品排序" << endl;
    cout << "10. 商品统计" << endl;
    cout << "11. 充值" << endl;
    cout << "12. 求购墙" << endl;
    cout << "13. 保存数据" << endl;
    cout << "14. 切换用户" << endl;
    cout << " 0. 保存并退出" << endl;
}
void printStartMenu() {
    cout << "\n========== 校园二手交易系统 ==========" << endl;
    cout << "数据文件：" << dataPath << endl;
    cout << "1. 注册新用户" << endl;
    cout << "2. 输入学号进入系统" << endl;
    cout << "3. 退出" << endl;
}
void printOrderHeader() {
    cout << padRight("订单号", 8) << ' '
         << padRight("商品编号", 8) << ' '
         << padRight("商品名称", 24) << ' '
         << padLeft("成交价(元)", 10) << ' '
         << padRight("买家学号", 14) << ' '
         << padRight("卖家学号", 14) << ' '
         << "状态" << endl;
    cout << string(88, '-') << endl;
}
