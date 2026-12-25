// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454EB790
{
    Allocator_1454EB790();   // 0x0000000140335370
};
struct String_1454EB790
{
    String_1454EB790(const char*, const Allocator_1454EB790& = Allocator_1454EB790());   // 0x00000001403353E0
    ~String_1454EB790();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454EB790
{
    ~Service_1454EB790();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454EB790 t08;                     // 0x08
    String_1454EB790 t30;                     // 0x30
    String_1454EB790 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454EB790;
struct Connection_1454EB790;
struct Handler_1454EB790_1
{
    Handler_1454EB790_1(Service2_1454EB790*);   // 0x00000001454F51D0
    void* p00;
};
struct Function_1454EB790_1
{
    Function_1454EB790_1(Handler_1454EB790_1);   // 0x00000001454EE470
    ~Function_1454EB790_1();   // 0x00000001454F6CE0
    long long a00[5];
};
struct Method_1454EB790
{
    Method_1454EB790(int, unsigned int, const String_1454EB790&);   // 0x000000014537D9C0
    ~Method_1454EB790();   // 0x00000001451B5FE0
    void sub_00000001454F20C0(Connection_1454EB790*, const Function_1454EB790_1&);   // 0x00000001454F20C0
    void sub_00000001454F22C0();   // 0x00000001454F22C0
    long long a00[37];
};
struct Connection_1454EB790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454EB790&);
    virtual void vf4(const Method_1454EB790&);
    virtual void vf5(const Method_1454EB790&);
};
struct Id_1454EB790
{
    Id_1454EB790();   // 0x00000001454F6110
    int n00;                            // 0x00
};
struct Service2_1454EB790 : Id_1454EB790
{
    Service2_1454EB790(Connection_1454EB790* pConnection);
    virtual void Slot0();   // 0x00000001454F9660
    Connection_1454EB790* p10;                // 0x10
};

// 0x00000001454EB790
Service2_1454EB790::Service2_1454EB790(Connection_1454EB790* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454EB790{ n00, "stats", "classic.protocol.v1.stats.Stats", "", false });
    {
    Method_1454EB790 tMethod0{ n00, 0x6d989800, "GetAuroraProfileByToonRequestRPCRequest" };
    tMethod0.sub_00000001454F22C0();
    p10->vf4(tMethod0);
    }
    {
    Method_1454EB790 tMethod1{ n00, 0x1da0fd8, "PushStatsToClient" };
    {
    Handler_1454EB790_1 tHandler1(this);
    Function_1454EB790_1 tFunction1(tHandler1);
    tMethod1.sub_00000001454F20C0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
