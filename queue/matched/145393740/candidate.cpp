// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145393740
{
    Allocator_145393740();   // 0x0000000140335370
};
struct String_145393740
{
    String_145393740(const char*, const Allocator_145393740& = Allocator_145393740());   // 0x00000001403353E0
    ~String_145393740();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145393740
{
    ~Service_145393740();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145393740 t08;                     // 0x08
    String_145393740 t30;                     // 0x30
    String_145393740 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_145393740;
struct Connection_145393740;
struct Handler_145393740_0
{
    Handler_145393740_0(Service2_145393740*);   // 0x00000001453A15F0
    void* p00;
};
struct Function_145393740_0
{
    Function_145393740_0(Handler_145393740_0);   // 0x0000000145395C50
    ~Function_145393740_0();   // 0x00000001453A4CE0
    long long a00[5];
};
struct Handler_145393740_1
{
    Handler_145393740_1(Service2_145393740*);   // 0x00000001453A1A80
    void* p00;
};
struct Function_145393740_1
{
    Function_145393740_1(Handler_145393740_1);   // 0x00000001453965B0
    ~Function_145393740_1();   // 0x00000001453A4D10
    long long a00[5];
};
struct Method_145393740
{
    Method_145393740(int, unsigned int, const String_145393740&);   // 0x000000014537D9C0
    ~Method_145393740();   // 0x00000001451B5FE0
    void sub_000000014539D070(Connection_145393740*, const Function_145393740_0&);   // 0x000000014539D070
    void sub_000000014539D270(Connection_145393740*, const Function_145393740_1&);   // 0x000000014539D270
    void sub_000000014539D890();   // 0x000000014539D890
    long long a00[37];
};
struct Connection_145393740
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145393740&);
    virtual void vf4(const Method_145393740&);
    virtual void vf5(const Method_145393740&);
};
struct Id_145393740
{
    Id_145393740();   // 0x00000001453A3AB0
    int n00;                            // 0x00
};
struct Service2_145393740 : Id_145393740
{
    Service2_145393740(Connection_145393740* pConnection);
    virtual void Slot0();   // 0x00000001453A8E50
    Connection_145393740* p10;                // 0x10
};

// 0x0000000145393740
Service2_145393740::Service2_145393740(Connection_145393740* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_145393740{ n00, "leaderboard", "classic.protocol.v1.leaderboard.Leaderboard", "", false });
    {
    Method_145393740 tMethod0{ n00, 0x7b9daa7c, "GetLeaderboardIds" };
    {
    Handler_145393740_0 tHandler0(this);
    Function_145393740_0 tFunction0(tHandler0);
    tMethod0.sub_000000014539D070(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_145393740 tMethod1{ n00, 0x4b1c3b85, "GetServerTime" };
    {
    Handler_145393740_1 tHandler1(this);
    Function_145393740_1 tFunction1(tHandler1);
    tMethod1.sub_000000014539D270(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_145393740 tMethod2{ n00, 0xa723d9ac, "SetSeasonInfo" };
    tMethod2.sub_000000014539D890();
    p10->vf4(tMethod2);
    }
}
