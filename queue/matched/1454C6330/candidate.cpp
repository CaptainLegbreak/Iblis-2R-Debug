// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454C6330
{
    Allocator_1454C6330();   // 0x0000000140335370
};
struct String_1454C6330
{
    String_1454C6330(const char*, const Allocator_1454C6330& = Allocator_1454C6330());   // 0x00000001403353E0
    ~String_1454C6330();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454C6330
{
    ~Service_1454C6330();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454C6330 t08;                     // 0x08
    String_1454C6330 t30;                     // 0x30
    String_1454C6330 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1454C6330
{
    Method_1454C6330(int, unsigned int, const String_1454C6330&);   // 0x000000014537D9C0
    ~Method_1454C6330();   // 0x00000001451B5FE0
    void sub_00000001454C9F50();   // 0x00000001454C9F50
    long long a00[37];
};
struct Connection_1454C6330
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454C6330&);
    virtual void vf4(const Method_1454C6330&);
};
struct Id_1454C6330
{
    Id_1454C6330();   // 0x00000001454CC080
    int n00;                            // 0x00
};
struct Proxy_1454C6330 : Id_1454C6330
{
    Proxy_1454C6330(Connection_1454C6330* pConnection);
    Connection_1454C6330* p08;                // 0x08
};

// 0x00000001454C6330
Proxy_1454C6330::Proxy_1454C6330(Connection_1454C6330* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1454C6330{ n00, "friendinfo", "classic.protocol.external.v1.friend_info.FriendInfo", "", false });
    Method_1454C6330 tMethod0{ n00, 0x824d9b35, "ReqFriendInfo" };
    tMethod0.sub_00000001454C9F50();
    p08->vf4(tMethod0);
}
