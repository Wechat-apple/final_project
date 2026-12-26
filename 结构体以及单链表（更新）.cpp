struct User {
    string studentId;      // 学号，唯一
    string name;           // 姓名
    long long balance;     // 余额，单位：分
};
 
// 商品信息
struct Item {
    int id;                // 商品编号
    string name;           // 商品名称
    string category;       // 类别
    string condition;      // 成色
    string sellerId;       // 卖家学号
    long long price;       // 价格，单位：分
    int status;            // 0=在售，1=已售出
};
 
// 订单信息
struct Order {
    int orderId;           // 订单号
    int itemId;            // 商品编号
    string buyerId;        // 买家学号
    string sellerId;       // 卖家学号
    long long price;       // 成交价，单位：分
    int status;            // 0=在售，1=已售出
};
// 单链表节点
struct UserNode {
    User data;
    UserNode* next;
};
 
struct ItemNode {
    Item data;
    ItemNode* next;
};
 
struct OrderNode {
    Order data;
    OrderNode* next;
};
 
struct WantedNode {
    Wanted data;
    WantedNode* next;
};
 
// 四条单链表的头指针
UserNode* userHead = NULL;
ItemNode* itemHead = NULL;
OrderNode* orderHead = NULL;
WantedNode* wantedHead = NULL;
 
// 当前进入系统的用户
User* currentUser = NULL;
 
// 当前数据文件路径和编号计数器
string dataPath = "data/campus.txt";
int nextItemId = 1001;
int nextOrderId = 1;
int nextWantedId = 1;
//特色！！！求购信息
 struct Wanted {
    int wantedId;          // 求购编号
    string buyerId;        // 求购人学号
    string keyword;        // 求购关键词
    long long budget;      // 预算上限，单位：分
};

