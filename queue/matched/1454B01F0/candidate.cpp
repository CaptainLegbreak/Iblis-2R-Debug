// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454B01F0
{
    Allocator_1454B01F0();   // 0x0000000140335370
};
struct String_1454B01F0
{
    String_1454B01F0(const char*, const Allocator_1454B01F0& = Allocator_1454B01F0());   // 0x00000001403353E0
    ~String_1454B01F0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454B01F0
{
    ~Service_1454B01F0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454B01F0 t08;                     // 0x08
    String_1454B01F0 t30;                     // 0x30
    String_1454B01F0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1454B01F0
{
    Method_1454B01F0(int, unsigned int, const String_1454B01F0&);   // 0x000000014537D9C0
    ~Method_1454B01F0();   // 0x00000001451B5FE0
    void sub_00000001454B3E10();   // 0x00000001454B3E10
    long long a00[37];
};
struct Connection_1454B01F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454B01F0&);
    virtual void vf4(const Method_1454B01F0&);
};
struct Id_1454B01F0
{
    Id_1454B01F0();   // 0x00000001454B5F40
    int n00;                            // 0x00
};
struct Proxy_1454B01F0 : Id_1454B01F0
{
    Proxy_1454B01F0(Connection_1454B01F0* pConnection);
    Connection_1454B01F0* p08;                // 0x08
};

// 0x00000001454B01F0
Proxy_1454B01F0::Proxy_1454B01F0(Connection_1454B01F0* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1454B01F0{ n00, "gemticket", "classic.protocol.external.v1.gem_ticket.GemTicket", "", false });
    Method_1454B01F0 tMethod0{ n00, 0x15932748, "ReqGemTicket" };
    tMethod0.sub_00000001454B3E10();
    p08->vf4(tMethod0);
}
