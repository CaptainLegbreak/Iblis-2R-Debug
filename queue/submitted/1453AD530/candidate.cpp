// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453AD530
{
    Allocator_1453AD530();   // 0x0000000140335370
};
struct String_1453AD530
{
    String_1453AD530(const char*, const Allocator_1453AD530& = Allocator_1453AD530());   // 0x00000001403353E0
    ~String_1453AD530();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453AD530
{
    ~Service_1453AD530();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453AD530 t08;                     // 0x08
    String_1453AD530 t30;                     // 0x30
    String_1453AD530 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1453AD530;
struct Connection_1453AD530;
struct Handler_1453AD530_0
{
    Handler_1453AD530_0(Service2_1453AD530*);   // 0x00000001453B26D0
    void* p00;
};
struct Function_1453AD530_0
{
    Function_1453AD530_0(Handler_1453AD530_0);   // 0x00000001453AE900
    ~Function_1453AD530_0();   // 0x00000001453B39C0
    long long a00[5];
};
struct Method_1453AD530
{
    Method_1453AD530(int, unsigned int, const String_1453AD530&);   // 0x000000014537D9C0
    ~Method_1453AD530();   // 0x00000001451B5FE0
    void sub_00000001453B0F40(Connection_1453AD530*, const Function_1453AD530_0&);   // 0x00000001453B0F40
    long long a00[37];
};
struct Connection_1453AD530
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453AD530&);
    virtual void vf4();
    virtual void vf5(const Method_1453AD530&);
};
struct Id_1453AD530
{
    Id_1453AD530();   // 0x00000001453B3330
    int n00;                            // 0x00
};
struct Service2_1453AD530 : Id_1453AD530
{
    Service2_1453AD530(Connection_1453AD530* pConnection);
    virtual void Slot0();   // 0x00000001453B4F80
    Connection_1453AD530* p10;                // 0x10
};

// 0x00000001453AD530
Service2_1453AD530::Service2_1453AD530(Connection_1453AD530* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1453AD530{ n00, "limitedtimeevent", "classic.protocol.external.v1.limited_time_event.LimitedTimeEvent", "", false });
    Method_1453AD530 tMethod0{ n00, 0xfaae1b3, "SetLimitedTimeEventStatus" };
    {
    Handler_1453AD530_0 tHandler0(this);
    Function_1453AD530_0 tFunction0(tHandler0);
    tMethod0.sub_00000001453B0F40(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
