// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14541C240
{
    Allocator_14541C240();   // 0x0000000140335370
};
struct String_14541C240
{
    String_14541C240(const char*, const Allocator_14541C240& = Allocator_14541C240());   // 0x00000001403353E0
    ~String_14541C240();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14541C240
{
    ~Service_14541C240();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14541C240 t08;                     // 0x08
    String_14541C240 t30;                     // 0x30
    String_14541C240 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14541C240;
struct Connection_14541C240;
struct Handler_14541C240_0
{
    Handler_14541C240_0(Service2_14541C240*);   // 0x000000014543C480
    void* p00;
};
struct Function_14541C240_0
{
    Function_14541C240_0(Handler_14541C240_0);   // 0x0000000145421160
    ~Function_14541C240_0();   // 0x0000000145444100
    long long a00[5];
};
struct Handler_14541C240_1
{
    Handler_14541C240_1(Service2_14541C240*);   // 0x000000014543D380
    void* p00;
};
struct Function_14541C240_1
{
    Function_14541C240_1(Handler_14541C240_1);   // 0x00000001454230E0
    ~Function_14541C240_1();   // 0x0000000145444190
    long long a00[5];
};
struct Handler_14541C240_2
{
    Handler_14541C240_2(Service2_14541C240*);   // 0x000000014543DFE0
    void* p00;
};
struct Function_14541C240_2
{
    Function_14541C240_2(Handler_14541C240_2);   // 0x0000000145424DF0
    ~Function_14541C240_2();   // 0x00000001454441C0
    long long a00[5];
};
struct Handler_14541C240_3
{
    Handler_14541C240_3(Service2_14541C240*);   // 0x000000014543D0C0
    void* p00;
};
struct Function_14541C240_3
{
    Function_14541C240_3(Handler_14541C240_3);   // 0x00000001454225B0
    ~Function_14541C240_3();   // 0x0000000145444130
    long long a00[5];
};
struct Handler_14541C240_4
{
    Handler_14541C240_4(Service2_14541C240*);   // 0x000000014543E040
    void* p00;
};
struct Function_14541C240_4
{
    Function_14541C240_4(Handler_14541C240_4);   // 0x0000000145424F00
    ~Function_14541C240_4();   // 0x00000001454440D0
    long long a00[5];
};
struct Handler_14541C240_5
{
    Handler_14541C240_5(Service2_14541C240*);   // 0x000000014543CA40
    void* p00;
};
struct Function_14541C240_5
{
    Function_14541C240_5(Handler_14541C240_5);   // 0x00000001454218D0
    ~Function_14541C240_5();   // 0x00000001454441F0
    long long a00[5];
};
struct Handler_14541C240_6
{
    Handler_14541C240_6(Service2_14541C240*);   // 0x000000014543CEC0
    void* p00;
};
struct Function_14541C240_6
{
    Function_14541C240_6(Handler_14541C240_6);   // 0x0000000145422080
    ~Function_14541C240_6();   // 0x0000000145444160
    long long a00[5];
};
struct Method_14541C240
{
    Method_14541C240(int, unsigned int, const String_14541C240&);   // 0x000000014537D9C0
    ~Method_14541C240();   // 0x00000001451B5FE0
    void sub_0000000145432040(Connection_14541C240*, const Function_14541C240_4&);   // 0x0000000145432040
    void sub_0000000145432240(Connection_14541C240*, const Function_14541C240_0&);   // 0x0000000145432240
    void sub_0000000145432440(Connection_14541C240*, const Function_14541C240_3&);   // 0x0000000145432440
    void sub_0000000145432640(Connection_14541C240*, const Function_14541C240_6&);   // 0x0000000145432640
    void sub_0000000145432840(Connection_14541C240*, const Function_14541C240_1&);   // 0x0000000145432840
    void sub_0000000145432A40(Connection_14541C240*, const Function_14541C240_2&);   // 0x0000000145432A40
    void sub_0000000145432C40(Connection_14541C240*, const Function_14541C240_5&);   // 0x0000000145432C40
    long long a00[37];
};
struct Connection_14541C240
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14541C240&);
    virtual void vf4();
    virtual void vf5(const Method_14541C240&);
};
struct Id_14541C240
{
    Id_14541C240();   // 0x0000000145441760
    int n00;                            // 0x00
};
struct Service2_14541C240 : Id_14541C240
{
    Service2_14541C240(Connection_14541C240* pConnection);
    virtual void Slot0();   // 0x000000014544D9C0
    Connection_14541C240* p10;                // 0x10
};

// 0x000000014541C240
Service2_14541C240::Service2_14541C240(Connection_14541C240* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14541C240{ n00, "gamemanagement", "classic.protocol.external.v1.game_management.GameManagement", "", false });
    {
    Method_14541C240 tMethod0{ n00, 0x930fbb99, "GameCreate" };
    {
    Handler_14541C240_0 tHandler0(this);
    Function_14541C240_0 tFunction0(tHandler0);
    tMethod0.sub_0000000145432240(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_14541C240 tMethod1{ n00, 0xa5cc1951, "GameJoin" };
    {
    Handler_14541C240_1 tHandler1(this);
    Function_14541C240_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145432840(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_14541C240 tMethod2{ n00, 0xa5ea9f6d, "GameList" };
    {
    Handler_14541C240_2 tHandler2(this);
    Function_14541C240_2 tFunction2(tHandler2);
    tMethod2.sub_0000000145432A40(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
    {
    Method_14541C240 tMethod3{ n00, 0xb5cd1354, "GameDetail" };
    {
    Handler_14541C240_3 tHandler3(this);
    Function_14541C240_3 tFunction3(tHandler3);
    tMethod3.sub_0000000145432440(p10, tFunction3);
    }
    p10->vf5(tMethod3);
    }
    {
    Method_14541C240 tMethod4{ n00, 0x5f2ddb05, "GameCreateQueueTime" };
    {
    Handler_14541C240_4 tHandler4(this);
    Function_14541C240_4 tFunction4(tHandler4);
    tMethod4.sub_0000000145432040(p10, tFunction4);
    }
    p10->vf5(tMethod4);
    }
    {
    Method_14541C240 tMethod5{ n00, 0xa605d1e4, "GameMatchmake" };
    {
    Handler_14541C240_5 tHandler5(this);
    Function_14541C240_5 tFunction5(tHandler5);
    tMethod5.sub_0000000145432C40(p10, tFunction5);
    }
    p10->vf5(tMethod5);
    }
    {
    Method_14541C240 tMethod6{ n00, 0xbb6dcaa4, "GameGetSitePingList" };
    {
    Handler_14541C240_6 tHandler6(this);
    Function_14541C240_6 tFunction6(tHandler6);
    tMethod6.sub_0000000145432640(p10, tFunction6);
    }
    p10->vf5(tMethod6);
    }
}
