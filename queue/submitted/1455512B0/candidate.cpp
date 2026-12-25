// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1455512B0
{
    Allocator_1455512B0();   // 0x0000000140335370
};
struct String_1455512B0
{
    String_1455512B0(const char*, const Allocator_1455512B0& = Allocator_1455512B0());   // 0x00000001403353E0
    ~String_1455512B0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1455512B0
{
    ~Service_1455512B0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1455512B0 t08;                     // 0x08
    String_1455512B0 t30;                     // 0x30
    String_1455512B0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1455512B0;
struct Connection_1455512B0;
struct Handler_1455512B0_0
{
    Handler_1455512B0_0(Service2_1455512B0*);   // 0x000000014555B0F0
    void* p00;
};
struct Function_1455512B0_0
{
    Function_1455512B0_0(Handler_1455512B0_0);   // 0x0000000145553E70
    ~Function_1455512B0_0();   // 0x000000014555CBF0
    long long a00[5];
};
struct Handler_1455512B0_1
{
    Handler_1455512B0_1(Service2_1455512B0*);   // 0x000000014555A980
    void* p00;
};
struct Function_1455512B0_1
{
    Function_1455512B0_1(Handler_1455512B0_1);   // 0x0000000145552EC0
    ~Function_1455512B0_1();   // 0x000000014555CC20
    long long a00[5];
};
struct Method_1455512B0
{
    Method_1455512B0(int, unsigned int, const String_1455512B0&);   // 0x000000014537D9C0
    ~Method_1455512B0();   // 0x00000001451B5FE0
    void sub_00000001455579D0(Connection_1455512B0*, const Function_1455512B0_0&);   // 0x00000001455579D0
    void sub_0000000145557BD0(Connection_1455512B0*, const Function_1455512B0_1&);   // 0x0000000145557BD0
    long long a00[37];
};
struct Connection_1455512B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1455512B0&);
    virtual void vf4();
    virtual void vf5(const Method_1455512B0&);
};
struct Id_1455512B0
{
    Id_1455512B0();   // 0x000000014555C030
    int n00;                            // 0x00
};
struct Service2_1455512B0 : Id_1455512B0
{
    Service2_1455512B0(Connection_1455512B0* pConnection);
    virtual void Slot0();   // 0x000000014555F750
    Connection_1455512B0* p10;                // 0x10
};

// 0x00000001455512B0
Service2_1455512B0::Service2_1455512B0(Connection_1455512B0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1455512B0{ n00, "network", "classic.protocol.v1.network.Network", "", false });
    {
    Method_1455512B0 tMethod0{ n00, 0x7d47c51f, "GetEchoServerList" };
    {
    Handler_1455512B0_0 tHandler0(this);
    Function_1455512B0_0 tFunction0(tHandler0);
    tMethod0.sub_00000001455579D0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_1455512B0 tMethod1{ n00, 0xe0c9a88c, "SendUDPTest" };
    {
    Handler_1455512B0_1 tHandler1(this);
    Function_1455512B0_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145557BD0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
