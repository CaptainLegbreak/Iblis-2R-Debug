// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454D35E0
{
    Allocator_1454D35E0();   // 0x0000000140335370
};
struct String_1454D35E0
{
    String_1454D35E0(const char*, const Allocator_1454D35E0& = Allocator_1454D35E0());   // 0x00000001403353E0
    ~String_1454D35E0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454D35E0
{
    ~Service_1454D35E0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454D35E0 t08;               // 0x08
    String_1454D35E0 t30;               // 0x30
    String_1454D35E0 t58;               // 0x58
    bool b80;                           // 0x80
};
struct Method_1454D35E0
{
    Method_1454D35E0(int, unsigned int, const String_1454D35E0&);   // 0x000000014537D9C0
    ~Method_1454D35E0();   // 0x00000001451B5FE0
    void sub_00000001454D71F0();   // 0x00000001454D71F0
    long long a00[37];
};
struct Connection_1454D35E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454D35E0&);
    virtual void vf4(const Method_1454D35E0&);
};
struct Id_1454D35E0
{
    Id_1454D35E0();   // 0x00000001454D9320
    int n00;
};
struct Proxy_1454D35E0 : Id_1454D35E0
{
    Proxy_1454D35E0(Connection_1454D35E0* pConnection);
    Connection_1454D35E0* p08;          // 0x08
};

// 0x00000001454D35E0
Proxy_1454D35E0::Proxy_1454D35E0(Connection_1454D35E0* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1454D35E0{ n00, "httpproxy", "classic.protocol.external.v1.http_proxy.HttpProxy", "", false });
    Method_1454D35E0 tMethod{ n00, 0x3487CD60, "Perform" };
    tMethod.sub_00000001454D71F0();
    p08->vf4(tMethod);
}
