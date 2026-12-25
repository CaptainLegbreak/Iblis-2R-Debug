// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14541B380
{
    Allocator_14541B380();   // 0x0000000140335370
};
struct String_14541B380
{
    String_14541B380(const char*, const Allocator_14541B380& = Allocator_14541B380());   // 0x00000001403353E0
    ~String_14541B380();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14541B380
{
    ~Service_14541B380();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14541B380 t08;                     // 0x08
    String_14541B380 t30;                     // 0x30
    String_14541B380 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_14541B380
{
    Method_14541B380(int, unsigned int, const String_14541B380&);   // 0x000000014537D9C0
    ~Method_14541B380();   // 0x00000001451B5FE0
    void sub_0000000145432E40();   // 0x0000000145432E40
    void sub_0000000145432F50();   // 0x0000000145432F50
    void sub_0000000145433060();   // 0x0000000145433060
    void sub_0000000145433170();   // 0x0000000145433170
    void sub_0000000145433280();   // 0x0000000145433280
    void sub_0000000145433390();   // 0x0000000145433390
    void sub_00000001454334A0();   // 0x00000001454334A0
    long long a00[37];
};
struct Connection_14541B380
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14541B380&);
    virtual void vf4(const Method_14541B380&);
};
struct Id_14541B380
{
    Id_14541B380();   // 0x0000000145441760
    int n00;                            // 0x00
};
struct Proxy_14541B380 : Id_14541B380
{
    Proxy_14541B380(Connection_14541B380* pConnection);
    Connection_14541B380* p08;                // 0x08
};

// 0x000000014541B380
Proxy_14541B380::Proxy_14541B380(Connection_14541B380* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_14541B380{ n00, "gamemanagement", "classic.protocol.external.v1.game_management.GameManagement", "", false });
    {
    Method_14541B380 tMethod0{ n00, 0x930fbb99, "GameCreate" };
    tMethod0.sub_0000000145432F50();
    p08->vf4(tMethod0);
    }
    {
    Method_14541B380 tMethod1{ n00, 0xa5cc1951, "GameJoin" };
    tMethod1.sub_0000000145433280();
    p08->vf4(tMethod1);
    }
    {
    Method_14541B380 tMethod2{ n00, 0xa5ea9f6d, "GameList" };
    tMethod2.sub_0000000145433390();
    p08->vf4(tMethod2);
    }
    {
    Method_14541B380 tMethod3{ n00, 0xb5cd1354, "GameDetail" };
    tMethod3.sub_0000000145433060();
    p08->vf4(tMethod3);
    }
    {
    Method_14541B380 tMethod4{ n00, 0x5f2ddb05, "GameCreateQueueTime" };
    tMethod4.sub_0000000145432E40();
    p08->vf4(tMethod4);
    }
    {
    Method_14541B380 tMethod5{ n00, 0xa605d1e4, "GameMatchmake" };
    tMethod5.sub_00000001454334A0();
    p08->vf4(tMethod5);
    }
    {
    Method_14541B380 tMethod6{ n00, 0xbb6dcaa4, "GameGetSitePingList" };
    tMethod6.sub_0000000145433170();
    p08->vf4(tMethod6);
    }
}
