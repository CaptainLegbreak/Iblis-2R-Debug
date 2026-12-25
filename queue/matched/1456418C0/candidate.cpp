// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1456418C0
{
    Allocator_1456418C0();   // 0x0000000140335370
};
struct String_1456418C0
{
    String_1456418C0(const char*, const Allocator_1456418C0& = Allocator_1456418C0());   // 0x00000001403353E0
    ~String_1456418C0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1456418C0
{
    ~Service_1456418C0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1456418C0 t08;                     // 0x08
    String_1456418C0 t30;                     // 0x30
    String_1456418C0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1456418C0;
struct Connection_1456418C0;
struct Handler_1456418C0_1
{
    Handler_1456418C0_1(Service2_1456418C0*);   // 0x000000014565FAE0
    void* p00;
};
struct Function_1456418C0_1
{
    Function_1456418C0_1(Handler_1456418C0_1);   // 0x0000000145649BE0
    ~Function_1456418C0_1();   // 0x0000000145664E90
    long long a00[5];
};
struct Handler_1456418C0_2
{
    Handler_1456418C0_2(Service2_1456418C0*);   // 0x000000014565F110
    void* p00;
};
struct Function_1456418C0_2
{
    Function_1456418C0_2(Handler_1456418C0_2);   // 0x00000001456484C0
    ~Function_1456418C0_2();   // 0x0000000145664EC0
    long long a00[5];
};
struct Handler_1456418C0_3
{
    Handler_1456418C0_3(Service2_1456418C0*);   // 0x000000014565EFF0
    void* p00;
};
struct Function_1456418C0_3
{
    Function_1456418C0_3(Handler_1456418C0_3);   // 0x00000001456481A0
    ~Function_1456418C0_3();   // 0x0000000145664E30
    long long a00[5];
};
struct Handler_1456418C0_4
{
    Handler_1456418C0_4(Service2_1456418C0*);   // 0x000000014565FCC0
    void* p00;
};
struct Function_1456418C0_4
{
    Function_1456418C0_4(Handler_1456418C0_4);   // 0x0000000145649DF0
    ~Function_1456418C0_4();   // 0x0000000145664E00
    long long a00[5];
};
struct Handler_1456418C0_5
{
    Handler_1456418C0_5(Service2_1456418C0*);   // 0x000000014565F4E0
    void* p00;
};
struct Function_1456418C0_5
{
    Function_1456418C0_5(Handler_1456418C0_5);   // 0x0000000145648930
    ~Function_1456418C0_5();   // 0x0000000145664DA0
    long long a00[5];
};
struct Method_1456418C0
{
    Method_1456418C0(int, unsigned int, const String_1456418C0&);   // 0x000000014537D9C0
    ~Method_1456418C0();   // 0x00000001451B5FE0
    void sub_00000001456558A0(Connection_1456418C0*, const Function_1456418C0_5&);   // 0x00000001456558A0
    void sub_0000000145655CA0(Connection_1456418C0*, const Function_1456418C0_4&);   // 0x0000000145655CA0
    void sub_0000000145655EA0(Connection_1456418C0*, const Function_1456418C0_3&);   // 0x0000000145655EA0
    void sub_00000001456562A0(Connection_1456418C0*, const Function_1456418C0_1&);   // 0x00000001456562A0
    void sub_00000001456564A0(Connection_1456418C0*, const Function_1456418C0_2&);   // 0x00000001456564A0
    void sub_00000001456567B0();   // 0x00000001456567B0
    void sub_0000000145656AE0();   // 0x0000000145656AE0
    long long a00[37];
};
struct Connection_1456418C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1456418C0&);
    virtual void vf4(const Method_1456418C0&);
    virtual void vf5(const Method_1456418C0&);
};
struct Id_1456418C0
{
    Id_1456418C0();   // 0x0000000145662950
    int n00;                            // 0x00
};
struct Service2_1456418C0 : Id_1456418C0
{
    Service2_1456418C0(Connection_1456418C0* pConnection);
    virtual void Slot0();   // 0x000000014566CC00
    Connection_1456418C0* p10;                // 0x10
};

// 0x00000001456418C0
Service2_1456418C0::Service2_1456418C0(Connection_1456418C0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1456418C0{ n00, "gameproxy", "classic.protocol.v1.game_proxy.GameProxy", "", false });
    {
    Method_1456418C0 tMethod0{ n00, 0x3defc60c, "SendPacketToClient" };
    tMethod0.sub_0000000145656AE0();
    p10->vf4(tMethod0);
    }
    {
    Method_1456418C0 tMethod1{ n00, 0x3678a51f, "SendPacketToHost" };
    {
    Handler_1456418C0_1 tHandler1(this);
    Function_1456418C0_1 tFunction1(tHandler1);
    tMethod1.sub_00000001456562A0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_1456418C0 tMethod2{ n00, 0x518e5027, "Timeout" };
    {
    Handler_1456418C0_2 tHandler2(this);
    Function_1456418C0_2 tFunction2(tHandler2);
    tMethod2.sub_00000001456564A0(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
    {
    Method_1456418C0 tMethod3{ n00, 0x375c9452, "ResendHeader" };
    {
    Handler_1456418C0_3 tHandler3(this);
    Function_1456418C0_3 tFunction3(tHandler3);
    tMethod3.sub_0000000145655EA0(p10, tFunction3);
    }
    p10->vf5(tMethod3);
    }
    {
    Method_1456418C0 tMethod4{ n00, 0x44db1e99, "NewClient" };
    {
    Handler_1456418C0_4 tHandler4(this);
    Function_1456418C0_4 tFunction4(tHandler4);
    tMethod4.sub_0000000145655CA0(p10, tFunction4);
    }
    p10->vf5(tMethod4);
    }
    {
    Method_1456418C0 tMethod5{ n00, 0x31d92aac, "DelClient" };
    {
    Handler_1456418C0_5 tHandler5(this);
    Function_1456418C0_5 tFunction5(tHandler5);
    tMethod5.sub_00000001456558A0(p10, tFunction5);
    }
    p10->vf5(tMethod5);
    }
    {
    Method_1456418C0 tMethod6{ n00, 0xb58300c9, "DisconnectClient" };
    tMethod6.sub_00000001456567B0();
    p10->vf4(tMethod6);
    }
}
