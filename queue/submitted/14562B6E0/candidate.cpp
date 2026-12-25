// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14562B6E0
{
    Allocator_14562B6E0();   // 0x0000000140335370
};
struct String_14562B6E0
{
    String_14562B6E0(const char*, const Allocator_14562B6E0& = Allocator_14562B6E0());   // 0x00000001403353E0
    ~String_14562B6E0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14562B6E0
{
    ~Service_14562B6E0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14562B6E0 t08;                     // 0x08
    String_14562B6E0 t30;                     // 0x30
    String_14562B6E0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14562B6E0;
struct Connection_14562B6E0;
struct Handler_14562B6E0_0
{
    Handler_14562B6E0_0(Service2_14562B6E0*);   // 0x0000000145638100
    void* p00;
};
struct Function_14562B6E0_0
{
    Function_14562B6E0_0(Handler_14562B6E0_0);   // 0x000000014562E6B0
    ~Function_14562B6E0_0();   // 0x000000014563A600
    long long a00[5];
};
struct Handler_14562B6E0_1
{
    Handler_14562B6E0_1(Service2_14562B6E0*);   // 0x0000000145637B80
    void* p00;
};
struct Function_14562B6E0_1
{
    Function_14562B6E0_1(Handler_14562B6E0_1);   // 0x000000014562DC40
    ~Function_14562B6E0_1();   // 0x000000014563A660
    long long a00[5];
};
struct Method_14562B6E0
{
    Method_14562B6E0(int, unsigned int, const String_14562B6E0&);   // 0x000000014537D9C0
    ~Method_14562B6E0();   // 0x00000001451B5FE0
    void sub_0000000145633CC0(Connection_14562B6E0*, const Function_14562B6E0_0&);   // 0x0000000145633CC0
    void sub_00000001456340C0(Connection_14562B6E0*, const Function_14562B6E0_1&);   // 0x00000001456340C0
    void sub_00000001456343D0();   // 0x00000001456343D0
    long long a00[37];
};
struct Connection_14562B6E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14562B6E0&);
    virtual void vf4(const Method_14562B6E0&);
    virtual void vf5(const Method_14562B6E0&);
};
struct Id_14562B6E0
{
    Id_14562B6E0();   // 0x00000001456396B0
    int n00;                            // 0x00
};
struct Service2_14562B6E0 : Id_14562B6E0
{
    Service2_14562B6E0(Connection_14562B6E0* pConnection);
    virtual void Slot0();   // 0x000000014563DD30
    Connection_14562B6E0* p10;                // 0x10
};

// 0x000000014562B6E0
Service2_14562B6E0::Service2_14562B6E0(Connection_14562B6E0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14562B6E0{ n00, "warden3", "classic.protocol.v1.warden.Warden3", "", false });
    {
    Method_14562B6E0 tMethod0{ n00, 0x549ee06e, "Init" };
    {
    Handler_14562B6E0_0 tHandler0(this);
    Function_14562B6E0_0 tFunction0(tHandler0);
    tMethod0.sub_0000000145633CC0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_14562B6E0 tMethod1{ n00, 0xd025d23a, "SendPacketToServer" };
    {
    Handler_14562B6E0_1 tHandler1(this);
    Function_14562B6E0_1 tFunction1(tHandler1);
    tMethod1.sub_00000001456340C0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_14562B6E0 tMethod2{ n00, 0xd3ca0b22, "SendPacketToClient" };
    tMethod2.sub_00000001456343D0();
    p10->vf4(tMethod2);
    }
}
