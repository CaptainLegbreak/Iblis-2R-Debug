// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453AD920
{
    Allocator_1453AD920();   // 0x0000000140335370
};
struct String_1453AD920
{
    String_1453AD920(const char*, const Allocator_1453AD920& = Allocator_1453AD920());   // 0x00000001403353E0
    ~String_1453AD920();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453AD920
{
    ~Service_1453AD920();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453AD920 t08;                     // 0x08
    String_1453AD920 t30;                     // 0x30
    String_1453AD920 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1453AD920
{
    Method_1453AD920(int, unsigned int, const String_1453AD920&);   // 0x000000014537D9C0
    ~Method_1453AD920();   // 0x00000001451B5FE0
    void sub_00000001453B1140();   // 0x00000001453B1140
    long long a00[37];
};
struct Connection_1453AD920
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453AD920&);
    virtual void vf4(const Method_1453AD920&);
};
struct Id_1453AD920
{
    Id_1453AD920();   // 0x00000001453B3330
    int n00;                            // 0x00
};
struct Proxy_1453AD920 : Id_1453AD920
{
    Proxy_1453AD920(Connection_1453AD920* pConnection);
    Connection_1453AD920* p08;                // 0x08
};

// 0x00000001453AD920
Proxy_1453AD920::Proxy_1453AD920(Connection_1453AD920* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1453AD920{ n00, "limitedtimeevent", "classic.protocol.external.v1.limited_time_event.LimitedTimeEvent", "", false });
    Method_1453AD920 tMethod0{ n00, 0xfaae1b3, "SetLimitedTimeEventStatus" };
    tMethod0.sub_00000001453B1140();
    p08->vf4(tMethod0);
}
