// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145677AD0
{
    Allocator_145677AD0();   // 0x0000000140335370
};
struct String_145677AD0
{
    String_145677AD0(const char*, const Allocator_145677AD0& = Allocator_145677AD0());   // 0x00000001403353E0
    ~String_145677AD0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145677AD0
{
    ~Service_145677AD0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145677AD0 t08;                     // 0x08
    String_145677AD0 t30;                     // 0x30
    String_145677AD0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_145677AD0
{
    Method_145677AD0(int, unsigned int, const String_145677AD0&);   // 0x000000014537D9C0
    ~Method_145677AD0();   // 0x00000001451B5FE0
    void sub_000000014567B6E0();   // 0x000000014567B6E0
    long long a00[37];
};
struct Connection_145677AD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145677AD0&);
    virtual void vf4(const Method_145677AD0&);
};
struct Id_145677AD0
{
    Id_145677AD0();   // 0x000000014567D810
    int n00;                            // 0x00
};
struct Proxy_145677AD0 : Id_145677AD0
{
    Proxy_145677AD0(Connection_145677AD0* pConnection);
    Connection_145677AD0* p08;                // 0x08
};

// 0x0000000145677AD0
Proxy_145677AD0::Proxy_145677AD0(Connection_145677AD0* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_145677AD0{ n00, "igr", "classic.protocol.v1.igr.IGR", "", false });
    Method_145677AD0 tMethod0{ n00, 0xfdbfcb50, "CreateAuroraAccount" };
    tMethod0.sub_000000014567B6E0();
    p08->vf4(tMethod0);
}
