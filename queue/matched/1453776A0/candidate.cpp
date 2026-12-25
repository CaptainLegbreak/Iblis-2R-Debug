// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453776A0
{
    Allocator_1453776A0();   // 0x0000000140335370
};
struct String_1453776A0
{
    String_1453776A0(const char*, const Allocator_1453776A0& = Allocator_1453776A0());   // 0x00000001403353E0
    ~String_1453776A0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453776A0
{
    ~Service_1453776A0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453776A0 t08;                     // 0x08
    String_1453776A0 t30;                     // 0x30
    String_1453776A0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1453776A0
{
    Method_1453776A0(int, unsigned int, const String_1453776A0&);   // 0x000000014537D9C0
    ~Method_1453776A0();   // 0x00000001451B5FE0
    void sub_000000014537B050();   // 0x000000014537B050
    long long a00[37];
};
struct Connection_1453776A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453776A0&);
    virtual void vf4(const Method_1453776A0&);
};
struct Id_1453776A0
{
    Id_1453776A0();   // 0x000000014537D9A0
    int n00;                            // 0x00
};
struct Proxy_1453776A0 : Id_1453776A0
{
    Proxy_1453776A0(Connection_1453776A0* pConnection);
    Connection_1453776A0* p08;                // 0x08
};

// 0x00000001453776A0
Proxy_1453776A0::Proxy_1453776A0(Connection_1453776A0* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1453776A0{ n00, "diablocloneexternal", "classic.protocol.external.v1.diablo_clone.DiabloCloneExternal", "", false });
    Method_1453776A0 tMethod0{ n00, 0xd2c71bb9, "DiabloCloneMessageTier" };
    tMethod0.sub_000000014537B050();
    p08->vf4(tMethod0);
}
