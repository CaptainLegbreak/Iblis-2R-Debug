// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453B6D10
{
    Allocator_1453B6D10();   // 0x0000000140335370
};
struct String_1453B6D10
{
    String_1453B6D10(const char*, const Allocator_1453B6D10& = Allocator_1453B6D10());   // 0x00000001403353E0
    ~String_1453B6D10();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453B6D10
{
    ~Service_1453B6D10();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453B6D10 t08;                     // 0x08
    String_1453B6D10 t30;                     // 0x30
    String_1453B6D10 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1453B6D10
{
    Method_1453B6D10(int, unsigned int, const String_1453B6D10&);   // 0x000000014537D9C0
    ~Method_1453B6D10();   // 0x00000001451B5FE0
    void sub_00000001453B9EC0();   // 0x00000001453B9EC0
    long long a00[37];
};
struct Connection_1453B6D10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453B6D10&);
    virtual void vf4(const Method_1453B6D10&);
};
struct Id_1453B6D10
{
    Id_1453B6D10();   // 0x00000001453BBA90
    int n00;                            // 0x00
};
struct Proxy_1453B6D10 : Id_1453B6D10
{
    Proxy_1453B6D10(Connection_1453B6D10* pConnection);
    Connection_1453B6D10* p08;                // 0x08
};

// 0x00000001453B6D10
Proxy_1453B6D10::Proxy_1453B6D10(Connection_1453B6D10* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1453B6D10{ n00, "spamfilter", "classic.protocol.external.v1.spam_filter.SpamFilter", "", false });
    Method_1453B6D10 tMethod0{ n00, 0x84e561ab, "SpamFilterMessage" };
    tMethod0.sub_00000001453B9EC0();
    p08->vf4(tMethod0);
}
