// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454C6790
{
    Allocator_1454C6790();   // 0x0000000140335370
};
struct String_1454C6790
{
    String_1454C6790(const char*, const Allocator_1454C6790& = Allocator_1454C6790());   // 0x00000001403353E0
    ~String_1454C6790();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454C6790
{
    ~Service_1454C6790();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454C6790 t08;                     // 0x08
    String_1454C6790 t30;                     // 0x30
    String_1454C6790 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454C6790;
struct Connection_1454C6790;
struct Handler_1454C6790_0
{
    Handler_1454C6790_0(Service2_1454C6790*);   // 0x00000001454CB480
    void* p00;
};
struct Function_1454C6790_0
{
    Function_1454C6790_0(Handler_1454C6790_0);   // 0x00000001454C7710
    ~Function_1454C6790_0();   // 0x00000001454CC670
    long long a00[5];
};
struct Method_1454C6790
{
    Method_1454C6790(int, unsigned int, const String_1454C6790&);   // 0x000000014537D9C0
    ~Method_1454C6790();   // 0x00000001451B5FE0
    void sub_00000001454C9D50(Connection_1454C6790*, const Function_1454C6790_0&);   // 0x00000001454C9D50
    long long a00[37];
};
struct Connection_1454C6790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454C6790&);
    virtual void vf4();
    virtual void vf5(const Method_1454C6790&);
};
struct Id_1454C6790
{
    Id_1454C6790();   // 0x00000001454CC080
    int n00;                            // 0x00
};
struct Service2_1454C6790 : Id_1454C6790
{
    Service2_1454C6790(Connection_1454C6790* pConnection);
    virtual void Slot0();   // 0x00000001454CDC20
    Connection_1454C6790* p10;                // 0x10
};

// 0x00000001454C6790
Service2_1454C6790::Service2_1454C6790(Connection_1454C6790* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454C6790{ n00, "friendinfo", "classic.protocol.external.v1.friend_info.FriendInfo", "", false });
    Method_1454C6790 tMethod0{ n00, 0x824d9b35, "ReqFriendInfo" };
    {
    Handler_1454C6790_0 tHandler0(this);
    Function_1454C6790_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454C9D50(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
