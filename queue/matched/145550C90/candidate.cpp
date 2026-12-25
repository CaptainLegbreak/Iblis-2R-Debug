// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145550C90
{
    Allocator_145550C90();   // 0x0000000140335370
};
struct String_145550C90
{
    String_145550C90(const char*, const Allocator_145550C90& = Allocator_145550C90());   // 0x00000001403353E0
    ~String_145550C90();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145550C90
{
    ~Service_145550C90();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145550C90 t08;                     // 0x08
    String_145550C90 t30;                     // 0x30
    String_145550C90 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_145550C90
{
    Method_145550C90(int, unsigned int, const String_145550C90&);   // 0x000000014537D9C0
    ~Method_145550C90();   // 0x00000001451B5FE0
    void sub_0000000145557DD0();   // 0x0000000145557DD0
    void sub_0000000145557EE0();   // 0x0000000145557EE0
    long long a00[37];
};
struct Connection_145550C90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145550C90&);
    virtual void vf4(const Method_145550C90&);
};
struct Id_145550C90
{
    Id_145550C90();   // 0x000000014555C030
    int n00;                            // 0x00
};
struct Proxy_145550C90 : Id_145550C90
{
    Proxy_145550C90(Connection_145550C90* pConnection);
    Connection_145550C90* p08;                // 0x08
};

// 0x0000000145550C90
Proxy_145550C90::Proxy_145550C90(Connection_145550C90* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_145550C90{ n00, "network", "classic.protocol.v1.network.Network", "", false });
    {
    Method_145550C90 tMethod0{ n00, 0x7d47c51f, "GetEchoServerList" };
    tMethod0.sub_0000000145557DD0();
    p08->vf4(tMethod0);
    }
    {
    Method_145550C90 tMethod1{ n00, 0xe0c9a88c, "SendUDPTest" };
    tMethod1.sub_0000000145557EE0();
    p08->vf4(tMethod1);
    }
}
