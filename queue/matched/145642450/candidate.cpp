// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145642450
{
    Allocator_145642450();   // 0x0000000140335370
};
struct String_145642450
{
    String_145642450(const char*, const Allocator_145642450& = Allocator_145642450());   // 0x00000001403353E0
    ~String_145642450();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145642450
{
    ~Service_145642450();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145642450 t08;                     // 0x08
    String_145642450 t30;                     // 0x30
    String_145642450 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_145642450;
struct Connection_145642450;
struct Handler_145642450_0
{
    Handler_145642450_0(Service2_145642450*);   // 0x00000001456601E0
    void* p00;
};
struct Function_145642450_0
{
    Function_145642450_0(Handler_145642450_0);   // 0x000000014564A560
    ~Function_145642450_0();   // 0x0000000145664E60
    long long a00[5];
};
struct Handler_145642450_6
{
    Handler_145642450_6(Service2_145642450*);   // 0x000000014565F0B0
    void* p00;
};
struct Function_145642450_6
{
    Function_145642450_6(Handler_145642450_6);   // 0x00000001456482B0
    ~Function_145642450_6();   // 0x0000000145664DD0
    long long a00[5];
};
struct Method_145642450
{
    Method_145642450(int, unsigned int, const String_145642450&);   // 0x000000014537D9C0
    ~Method_145642450();   // 0x00000001451B5FE0
    void sub_0000000145655AA0(Connection_145642450*, const Function_145642450_6&);   // 0x0000000145655AA0
    void sub_00000001456560A0(Connection_145642450*, const Function_145642450_0&);   // 0x00000001456560A0
    void sub_00000001456566A0();   // 0x00000001456566A0
    void sub_00000001456568C0();   // 0x00000001456568C0
    void sub_00000001456569D0();   // 0x00000001456569D0
    void sub_0000000145656BF0();   // 0x0000000145656BF0
    void sub_0000000145656D00();   // 0x0000000145656D00
    long long a00[37];
};
struct Connection_145642450
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145642450&);
    virtual void vf4(const Method_145642450&);
    virtual void vf5(const Method_145642450&);
};
struct Id_145642450
{
    Id_145642450();   // 0x0000000145662950
    int n00;                            // 0x00
};
struct Service2_145642450 : Id_145642450
{
    Service2_145642450(Connection_145642450* pConnection);
    virtual void Slot0();   // 0x000000014566CC50
    Connection_145642450* p10;                // 0x10
};

// 0x0000000145642450
Service2_145642450::Service2_145642450(Connection_145642450* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_145642450{ n00, "gameproxy", "classic.protocol.v1.game_proxy.GameProxy", "", false });
    {
    Method_145642450 tMethod0{ n00, 0x3defc60c, "SendPacketToClient" };
    {
    Handler_145642450_0 tHandler0(this);
    Function_145642450_0 tFunction0(tHandler0);
    tMethod0.sub_00000001456560A0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_145642450 tMethod1{ n00, 0x3678a51f, "SendPacketToHost" };
    tMethod1.sub_0000000145656BF0();
    p10->vf4(tMethod1);
    }
    {
    Method_145642450 tMethod2{ n00, 0x518e5027, "Timeout" };
    tMethod2.sub_0000000145656D00();
    p10->vf4(tMethod2);
    }
    {
    Method_145642450 tMethod3{ n00, 0x375c9452, "ResendHeader" };
    tMethod3.sub_00000001456569D0();
    p10->vf4(tMethod3);
    }
    {
    Method_145642450 tMethod4{ n00, 0x44db1e99, "NewClient" };
    tMethod4.sub_00000001456568C0();
    p10->vf4(tMethod4);
    }
    {
    Method_145642450 tMethod5{ n00, 0x31d92aac, "DelClient" };
    tMethod5.sub_00000001456566A0();
    p10->vf4(tMethod5);
    }
    {
    Method_145642450 tMethod6{ n00, 0xb58300c9, "DisconnectClient" };
    {
    Handler_145642450_6 tHandler6(this);
    Function_145642450_6 tFunction6(tHandler6);
    tMethod6.sub_0000000145655AA0(p10, tFunction6);
    }
    p10->vf5(tMethod6);
    }
}
