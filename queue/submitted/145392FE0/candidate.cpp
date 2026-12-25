// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145392FE0
{
    Allocator_145392FE0();   // 0x0000000140335370
};
struct String_145392FE0
{
    String_145392FE0(const char*, const Allocator_145392FE0& = Allocator_145392FE0());   // 0x00000001403353E0
    ~String_145392FE0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145392FE0
{
    ~Service_145392FE0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145392FE0 t08;                     // 0x08
    String_145392FE0 t30;                     // 0x30
    String_145392FE0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_145392FE0;
struct Connection_145392FE0;
struct Handler_145392FE0_2
{
    Handler_145392FE0_2(Service2_145392FE0*);   // 0x00000001453A1990
    void* p00;
};
struct Function_145392FE0_2
{
    Function_145392FE0_2(Handler_145392FE0_2);   // 0x00000001453964A0
    ~Function_145392FE0_2();   // 0x00000001453A4D40
    long long a00[5];
};
struct Method_145392FE0
{
    Method_145392FE0(int, unsigned int, const String_145392FE0&);   // 0x000000014537D9C0
    ~Method_145392FE0();   // 0x00000001451B5FE0
    void sub_000000014539D470(Connection_145392FE0*, const Function_145392FE0_2&);   // 0x000000014539D470
    void sub_000000014539D670();   // 0x000000014539D670
    void sub_000000014539D780();   // 0x000000014539D780
    long long a00[37];
};
struct Connection_145392FE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145392FE0&);
    virtual void vf4(const Method_145392FE0&);
    virtual void vf5(const Method_145392FE0&);
};
struct Id_145392FE0
{
    Id_145392FE0();   // 0x00000001453A3AB0
    int n00;                            // 0x00
};
struct Service2_145392FE0 : Id_145392FE0
{
    Service2_145392FE0(Connection_145392FE0* pConnection);
    virtual void Slot0();   // 0x00000001453A8E00
    Connection_145392FE0* p10;                // 0x10
};

// 0x0000000145392FE0
Service2_145392FE0::Service2_145392FE0(Connection_145392FE0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_145392FE0{ n00, "leaderboard", "classic.protocol.v1.leaderboard.Leaderboard", "", false });
    {
    Method_145392FE0 tMethod0{ n00, 0x7b9daa7c, "GetLeaderboardIds" };
    tMethod0.sub_000000014539D670();
    p10->vf4(tMethod0);
    }
    {
    Method_145392FE0 tMethod1{ n00, 0x4b1c3b85, "GetServerTime" };
    tMethod1.sub_000000014539D780();
    p10->vf4(tMethod1);
    }
    {
    Method_145392FE0 tMethod2{ n00, 0xa723d9ac, "SetSeasonInfo" };
    {
    Handler_145392FE0_2 tHandler2(this);
    Function_145392FE0_2 tFunction2(tHandler2);
    tMethod2.sub_000000014539D470(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
}
