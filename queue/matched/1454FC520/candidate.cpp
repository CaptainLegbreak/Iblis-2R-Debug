// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454FC520
{
    Allocator_1454FC520();   // 0x0000000140335370
};
struct String_1454FC520
{
    String_1454FC520(const char*, const Allocator_1454FC520& = Allocator_1454FC520());   // 0x00000001403353E0
    ~String_1454FC520();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454FC520
{
    ~Service_1454FC520();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454FC520 t08;                     // 0x08
    String_1454FC520 t30;                     // 0x30
    String_1454FC520 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454FC520;
struct Connection_1454FC520;
struct Handler_1454FC520_1
{
    Handler_1454FC520_1(Service2_1454FC520*);   // 0x000000014551D400
    void* p00;
};
struct Function_1454FC520_1
{
    Function_1454FC520_1(Handler_1454FC520_1);   // 0x0000000145505500
    ~Function_1454FC520_1();   // 0x0000000145522FA0
    long long a00[5];
};
struct Handler_1454FC520_2
{
    Handler_1454FC520_2(Service2_1454FC520*);   // 0x000000014551D650
    void* p00;
};
struct Function_1454FC520_2
{
    Function_1454FC520_2(Handler_1454FC520_2);   // 0x0000000145505C50
    ~Function_1454FC520_2();   // 0x0000000145522F70
    long long a00[5];
};
struct Handler_1454FC520_3
{
    Handler_1454FC520_3(Service2_1454FC520*);   // 0x000000014551BEE0
    void* p00;
};
struct Function_1454FC520_3
{
    Function_1454FC520_3(Handler_1454FC520_3);   // 0x0000000145502D10
    ~Function_1454FC520_3();   // 0x0000000145522E80
    long long a00[5];
};
struct Handler_1454FC520_5
{
    Handler_1454FC520_5(Service2_1454FC520*);   // 0x000000014551D6E0
    void* p00;
};
struct Function_1454FC520_5
{
    Function_1454FC520_5(Handler_1454FC520_5);   // 0x0000000145505F60
    ~Function_1454FC520_5();   // 0x0000000145522F40
    long long a00[5];
};
struct Method_1454FC520
{
    Method_1454FC520(int, unsigned int, const String_1454FC520&);   // 0x000000014537D9C0
    ~Method_1454FC520();   // 0x00000001451B5FE0
    void sub_00000001455120E0(Connection_1454FC520*, const Function_1454FC520_3&);   // 0x00000001455120E0
    void sub_00000001455124E0(Connection_1454FC520*, const Function_1454FC520_5&);   // 0x00000001455124E0
    void sub_00000001455126E0(Connection_1454FC520*, const Function_1454FC520_2&);   // 0x00000001455126E0
    void sub_00000001455128E0(Connection_1454FC520*, const Function_1454FC520_1&);   // 0x00000001455128E0
    void sub_0000000145512CE0();   // 0x0000000145512CE0
    void sub_0000000145512F00();   // 0x0000000145512F00
    void sub_0000000145513340();   // 0x0000000145513340
    long long a00[37];
};
struct Connection_1454FC520
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454FC520&);
    virtual void vf4(const Method_1454FC520&);
    virtual void vf5(const Method_1454FC520&);
};
struct Id_1454FC520
{
    Id_1454FC520();   // 0x00000001455206A0
    int n00;                            // 0x00
};
struct Service2_1454FC520 : Id_1454FC520
{
    Service2_1454FC520(Connection_1454FC520* pConnection);
    virtual void Slot0();   // 0x000000014552BCC0
    Connection_1454FC520* p10;                // 0x10
};

// 0x00000001454FC520
Service2_1454FC520::Service2_1454FC520(Connection_1454FC520* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454FC520{ n00, "d2rservicesconnection", "classic.protocol.v1.d2r_connection.D2rServicesConnection", "", false });
    {
    Method_1454FC520 tMethod0{ n00, 0xed028f6e, "AuthSession" };
    tMethod0.sub_0000000145512CE0();
    p10->vf4(tMethod0);
    }
    {
    Method_1454FC520 tMethod1{ n00, 0x6e824a4f, "SessionUpdate" };
    {
    Handler_1454FC520_1 tHandler1(this);
    Function_1454FC520_1 tFunction1(tHandler1);
    tMethod1.sub_00000001455128E0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_1454FC520 tMethod2{ n00, 0xf0652897, "SessionDestroyed" };
    {
    Handler_1454FC520_2 tHandler2(this);
    Function_1454FC520_2 tFunction2(tHandler2);
    tMethod2.sub_00000001455126E0(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
    {
    Method_1454FC520 tMethod3{ n00, 0x4ae685fd, "CookieUpdate" };
    {
    Handler_1454FC520_3 tHandler3(this);
    Function_1454FC520_3 tFunction3(tHandler3);
    tMethod3.sub_00000001455120E0(p10, tFunction3);
    }
    p10->vf5(tMethod3);
    }
    {
    Method_1454FC520 tMethod4{ n00, 0xf1127ff6, "Ping" };
    tMethod4.sub_0000000145512F00();
    p10->vf4(tMethod4);
    }
    {
    Method_1454FC520 tMethod5{ n00, 0x644b9e5, "ServerPing" };
    {
    Handler_1454FC520_5 tHandler5(this);
    Function_1454FC520_5 tFunction5(tHandler5);
    tMethod5.sub_00000001455124E0(p10, tFunction5);
    }
    p10->vf5(tMethod5);
    }
    {
    Method_1454FC520 tMethod6{ n00, 0xa2f2c246, "UpdateConsoleEntitlements" };
    tMethod6.sub_0000000145513340();
    p10->vf4(tMethod6);
    }
}
