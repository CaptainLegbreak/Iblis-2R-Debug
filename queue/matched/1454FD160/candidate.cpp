// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454FD160
{
    Allocator_1454FD160();   // 0x0000000140335370
};
struct String_1454FD160
{
    String_1454FD160(const char*, const Allocator_1454FD160& = Allocator_1454FD160());   // 0x00000001403353E0
    ~String_1454FD160();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454FD160
{
    ~Service_1454FD160();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454FD160 t08;                     // 0x08
    String_1454FD160 t30;                     // 0x30
    String_1454FD160 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454FD160;
struct Connection_1454FD160;
struct Handler_1454FD160_0
{
    Handler_1454FD160_0(Service2_1454FD160*);   // 0x000000014551C030
    void* p00;
};
struct Function_1454FD160_0
{
    Function_1454FD160_0(Handler_1454FD160_0);   // 0x0000000145502E20
    ~Function_1454FD160_0();   // 0x0000000145522E50
    long long a00[5];
};
struct Handler_1454FD160_4
{
    Handler_1454FD160_4(Service2_1454FD160*);   // 0x000000014551BC80
    void* p00;
};
struct Function_1454FD160_4
{
    Function_1454FD160_4(Handler_1454FD160_4);   // 0x00000001455028C0
    ~Function_1454FD160_4();   // 0x0000000145522F10
    long long a00[5];
};
struct Handler_1454FD160_6
{
    Handler_1454FD160_6(Service2_1454FD160*);   // 0x000000014551C0B0
    void* p00;
};
struct Function_1454FD160_6
{
    Function_1454FD160_6(Handler_1454FD160_6);   // 0x0000000145503050
    ~Function_1454FD160_6();   // 0x0000000145522FD0
    long long a00[5];
};
struct Method_1454FD160
{
    Method_1454FD160(int, unsigned int, const String_1454FD160&);   // 0x000000014537D9C0
    ~Method_1454FD160();   // 0x00000001451B5FE0
    void sub_0000000145511EE0(Connection_1454FD160*, const Function_1454FD160_0&);   // 0x0000000145511EE0
    void sub_00000001455122E0(Connection_1454FD160*, const Function_1454FD160_4&);   // 0x00000001455122E0
    void sub_0000000145512AE0(Connection_1454FD160*, const Function_1454FD160_6&);   // 0x0000000145512AE0
    void sub_0000000145512DF0();   // 0x0000000145512DF0
    void sub_0000000145513010();   // 0x0000000145513010
    void sub_0000000145513120();   // 0x0000000145513120
    void sub_0000000145513230();   // 0x0000000145513230
    long long a00[37];
};
struct Connection_1454FD160
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454FD160&);
    virtual void vf4(const Method_1454FD160&);
    virtual void vf5(const Method_1454FD160&);
};
struct Id_1454FD160
{
    Id_1454FD160();   // 0x00000001455206A0
    int n00;                            // 0x00
};
struct Service2_1454FD160 : Id_1454FD160
{
    Service2_1454FD160(Connection_1454FD160* pConnection);
    virtual void Slot0();   // 0x000000014552BD10
    Connection_1454FD160* p10;                // 0x10
};

// 0x00000001454FD160
Service2_1454FD160::Service2_1454FD160(Connection_1454FD160* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454FD160{ n00, "d2rservicesconnection", "classic.protocol.v1.d2r_connection.D2rServicesConnection", "", false });
    {
    Method_1454FD160 tMethod0{ n00, 0xed028f6e, "AuthSession" };
    {
    Handler_1454FD160_0 tHandler0(this);
    Function_1454FD160_0 tFunction0(tHandler0);
    tMethod0.sub_0000000145511EE0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_1454FD160 tMethod1{ n00, 0x6e824a4f, "SessionUpdate" };
    tMethod1.sub_0000000145513230();
    p10->vf4(tMethod1);
    }
    {
    Method_1454FD160 tMethod2{ n00, 0xf0652897, "SessionDestroyed" };
    tMethod2.sub_0000000145513120();
    p10->vf4(tMethod2);
    }
    {
    Method_1454FD160 tMethod3{ n00, 0x4ae685fd, "CookieUpdate" };
    tMethod3.sub_0000000145512DF0();
    p10->vf4(tMethod3);
    }
    {
    Method_1454FD160 tMethod4{ n00, 0xf1127ff6, "Ping" };
    {
    Handler_1454FD160_4 tHandler4(this);
    Function_1454FD160_4 tFunction4(tHandler4);
    tMethod4.sub_00000001455122E0(p10, tFunction4);
    }
    p10->vf5(tMethod4);
    }
    {
    Method_1454FD160 tMethod5{ n00, 0x644b9e5, "ServerPing" };
    tMethod5.sub_0000000145513010();
    p10->vf4(tMethod5);
    }
    {
    Method_1454FD160 tMethod6{ n00, 0xa2f2c246, "UpdateConsoleEntitlements" };
    {
    Handler_1454FD160_6 tHandler6(this);
    Function_1454FD160_6 tFunction6(tHandler6);
    tMethod6.sub_0000000145512AE0(p10, tFunction6);
    }
    p10->vf5(tMethod6);
    }
}
