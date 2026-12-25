// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454EBD40
{
    Allocator_1454EBD40();   // 0x0000000140335370
};
struct String_1454EBD40
{
    String_1454EBD40(const char*, const Allocator_1454EBD40& = Allocator_1454EBD40());   // 0x00000001403353E0
    ~String_1454EBD40();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454EBD40
{
    ~Service_1454EBD40();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454EBD40 t08;                     // 0x08
    String_1454EBD40 t30;                     // 0x30
    String_1454EBD40 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454EBD40;
struct Connection_1454EBD40;
struct Handler_1454EBD40_0
{
    Handler_1454EBD40_0(Service2_1454EBD40*);   // 0x00000001454F5320
    void* p00;
};
struct Function_1454EBD40_0
{
    Function_1454EBD40_0(Handler_1454EBD40_0);   // 0x00000001454EE980
    ~Function_1454EBD40_0();   // 0x00000001454F6CB0
    long long a00[5];
};
struct Method_1454EBD40
{
    Method_1454EBD40(int, unsigned int, const String_1454EBD40&);   // 0x000000014537D9C0
    ~Method_1454EBD40();   // 0x00000001451B5FE0
    void sub_00000001454F1EC0(Connection_1454EBD40*, const Function_1454EBD40_0&);   // 0x00000001454F1EC0
    void sub_00000001454F23D0();   // 0x00000001454F23D0
    long long a00[37];
};
struct Connection_1454EBD40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454EBD40&);
    virtual void vf4(const Method_1454EBD40&);
    virtual void vf5(const Method_1454EBD40&);
};
struct Id_1454EBD40
{
    Id_1454EBD40();   // 0x00000001454F6110
    int n00;                            // 0x00
};
struct Service2_1454EBD40 : Id_1454EBD40
{
    Service2_1454EBD40(Connection_1454EBD40* pConnection);
    virtual void Slot0();   // 0x00000001454F96B0
    Connection_1454EBD40* p10;                // 0x10
};

// 0x00000001454EBD40
Service2_1454EBD40::Service2_1454EBD40(Connection_1454EBD40* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454EBD40{ n00, "stats", "classic.protocol.v1.stats.Stats", "", false });
    {
    Method_1454EBD40 tMethod0{ n00, 0x6d989800, "GetAuroraProfileByToonRequestRPCRequest" };
    {
    Handler_1454EBD40_0 tHandler0(this);
    Function_1454EBD40_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454F1EC0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_1454EBD40 tMethod1{ n00, 0x1da0fd8, "PushStatsToClient" };
    tMethod1.sub_00000001454F23D0();
    p10->vf4(tMethod1);
    }
}
