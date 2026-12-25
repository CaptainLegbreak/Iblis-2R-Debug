// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1455AC350
{
    Allocator_1455AC350();   // 0x0000000140335370
};
struct String_1455AC350
{
    String_1455AC350(const char*, const Allocator_1455AC350& = Allocator_1455AC350());   // 0x00000001403353E0
    ~String_1455AC350();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1455AC350
{
    ~Service_1455AC350();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1455AC350 t08;                     // 0x08
    String_1455AC350 t30;                     // 0x30
    String_1455AC350 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1455AC350;
struct Connection_1455AC350;
struct Handler_1455AC350_0
{
    Handler_1455AC350_0(Service2_1455AC350*);   // 0x00000001455F2920
    void* p00;
};
struct Function_1455AC350_0
{
    Function_1455AC350_0(Handler_1455AC350_0);   // 0x00000001455BADE0
    ~Function_1455AC350_0();   // 0x00000001456010E0
    long long a00[5];
};
struct Handler_1455AC350_1
{
    Handler_1455AC350_1(Service2_1455AC350*);   // 0x00000001455F5670
    void* p00;
};
struct Function_1455AC350_1
{
    Function_1455AC350_1(Handler_1455AC350_1);   // 0x00000001455C0310
    ~Function_1455AC350_1();   // 0x0000000145601080
    long long a00[5];
};
struct Handler_1455AC350_2
{
    Handler_1455AC350_2(Service2_1455AC350*);   // 0x00000001455F3EA0
    void* p00;
};
struct Function_1455AC350_2
{
    Function_1455AC350_2(Handler_1455AC350_2);   // 0x00000001455BD6D0
    ~Function_1455AC350_2();   // 0x00000001456012F0
    long long a00[5];
};
struct Handler_1455AC350_3
{
    Handler_1455AC350_3(Service2_1455AC350*);   // 0x00000001455F3E10
    void* p00;
};
struct Function_1455AC350_3
{
    Function_1455AC350_3(Handler_1455AC350_3);   // 0x00000001455BD5C0
    ~Function_1455AC350_3();   // 0x0000000145601110
    long long a00[5];
};
struct Handler_1455AC350_4
{
    Handler_1455AC350_4(Service2_1455AC350*);   // 0x00000001455F3A70
    void* p00;
};
struct Function_1455AC350_4
{
    Function_1455AC350_4(Handler_1455AC350_4);   // 0x00000001455BCD70
    ~Function_1455AC350_4();   // 0x00000001456011A0
    long long a00[5];
};
struct Handler_1455AC350_5
{
    Handler_1455AC350_5(Service2_1455AC350*);   // 0x00000001455F53B0
    void* p00;
};
struct Function_1455AC350_5
{
    Function_1455AC350_5(Handler_1455AC350_5);   // 0x00000001455BFCC0
    ~Function_1455AC350_5();   // 0x0000000145601170
    long long a00[5];
};
struct Handler_1455AC350_6
{
    Handler_1455AC350_6(Service2_1455AC350*);   // 0x00000001455F3F90
    void* p00;
};
struct Function_1455AC350_6
{
    Function_1455AC350_6(Handler_1455AC350_6);   // 0x00000001455BD8F0
    ~Function_1455AC350_6();   // 0x0000000145601290
    long long a00[5];
};
struct Handler_1455AC350_7
{
    Handler_1455AC350_7(Service2_1455AC350*);   // 0x00000001455F4670
    void* p00;
};
struct Function_1455AC350_7
{
    Function_1455AC350_7(Handler_1455AC350_7);   // 0x00000001455BE460
    ~Function_1455AC350_7();   // 0x0000000145601140
    long long a00[5];
};
struct Handler_1455AC350_13
{
    Handler_1455AC350_13(Service2_1455AC350*);   // 0x00000001455F4A10
    void* p00;
};
struct Function_1455AC350_13
{
    Function_1455AC350_13(Handler_1455AC350_13);   // 0x00000001455BEAB0
    ~Function_1455AC350_13();   // 0x0000000145601350
    long long a00[5];
};
struct Handler_1455AC350_14
{
    Handler_1455AC350_14(Service2_1455AC350*);   // 0x00000001455F4CA0
    void* p00;
};
struct Function_1455AC350_14
{
    Function_1455AC350_14(Handler_1455AC350_14);   // 0x00000001455BF000
    ~Function_1455AC350_14();   // 0x0000000145601380
    long long a00[5];
};
struct Handler_1455AC350_15
{
    Handler_1455AC350_15(Service2_1455AC350*);   // 0x00000001455F1CA0
    void* p00;
};
struct Function_1455AC350_15
{
    Function_1455AC350_15(Handler_1455AC350_15);   // 0x00000001455B8E90
    ~Function_1455AC350_15();   // 0x0000000145601320
    long long a00[5];
};
struct Method_1455AC350
{
    Method_1455AC350(int, unsigned int, const String_1455AC350&);   // 0x000000014537D9C0
    ~Method_1455AC350();   // 0x00000001451B5FE0
    void sub_00000001455DB280(Connection_1455AC350*, const Function_1455AC350_1&);   // 0x00000001455DB280
    void sub_00000001455DB680(Connection_1455AC350*, const Function_1455AC350_0&);   // 0x00000001455DB680
    void sub_00000001455DB880(Connection_1455AC350*, const Function_1455AC350_3&);   // 0x00000001455DB880
    void sub_00000001455DBA80(Connection_1455AC350*, const Function_1455AC350_7&);   // 0x00000001455DBA80
    void sub_00000001455DBC80(Connection_1455AC350*, const Function_1455AC350_5&);   // 0x00000001455DBC80
    void sub_00000001455DBE80(Connection_1455AC350*, const Function_1455AC350_4&);   // 0x00000001455DBE80
    void sub_00000001455DC880(Connection_1455AC350*, const Function_1455AC350_6&);   // 0x00000001455DC880
    void sub_00000001455DCC80(Connection_1455AC350*, const Function_1455AC350_2&);   // 0x00000001455DCC80
    void sub_00000001455DCE80(Connection_1455AC350*, const Function_1455AC350_15&);   // 0x00000001455DCE80
    void sub_00000001455DD080(Connection_1455AC350*, const Function_1455AC350_13&);   // 0x00000001455DD080
    void sub_00000001455DD280(Connection_1455AC350*, const Function_1455AC350_14&);   // 0x00000001455DD280
    void sub_00000001455DD590();   // 0x00000001455DD590
    void sub_00000001455DDBF0();   // 0x00000001455DDBF0
    void sub_00000001455DDD00();   // 0x00000001455DDD00
    void sub_00000001455DDE10();   // 0x00000001455DDE10
    void sub_00000001455DDF20();   // 0x00000001455DDF20
    void sub_00000001455DE140();   // 0x00000001455DE140
    long long a00[37];
};
struct Connection_1455AC350
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1455AC350&);
    virtual void vf4(const Method_1455AC350&);
    virtual void vf5(const Method_1455AC350&);
};
struct Id_1455AC350
{
    Id_1455AC350();   // 0x00000001455FB810
    int n00;                            // 0x00
};
struct Service2_1455AC350 : Id_1455AC350
{
    Service2_1455AC350(Connection_1455AC350* pConnection);
    virtual void Slot0();   // 0x0000000145614B30
    Connection_1455AC350* p10;                // 0x10
};

// 0x00000001455AC350
Service2_1455AC350::Service2_1455AC350(Connection_1455AC350* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1455AC350{ n00, "lobby", "classic.protocol.v1.lobby.Lobby", "", false });
    {
    Method_1455AC350 tMethod0{ n00, 0x346da52d, "CreateLobby" };
    {
    Handler_1455AC350_0 tHandler0(this);
    Function_1455AC350_0 tFunction0(tHandler0);
    tMethod0.sub_00000001455DB680(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_1455AC350 tMethod1{ n00, 0x6ffbf1d4, "AcceptLobbyInvite" };
    {
    Handler_1455AC350_1 tHandler1(this);
    Function_1455AC350_1 tFunction1(tHandler1);
    tMethod1.sub_00000001455DB280(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_1455AC350 tMethod2{ n00, 0x1cb63a81, "RejectLobbyInvite" };
    {
    Handler_1455AC350_2 tHandler2(this);
    Function_1455AC350_2 tFunction2(tHandler2);
    tMethod2.sub_00000001455DCC80(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
    {
    Method_1455AC350 tMethod3{ n00, 0xb45831a2, "DisbandLobby" };
    {
    Handler_1455AC350_3 tHandler3(this);
    Function_1455AC350_3 tFunction3(tHandler3);
    tMethod3.sub_00000001455DB880(p10, tFunction3);
    }
    p10->vf5(tMethod3);
    }
    {
    Method_1455AC350 tMethod4{ n00, 0xe5b584b2, "LeaveLobby" };
    {
    Handler_1455AC350_4 tHandler4(this);
    Function_1455AC350_4 tFunction4(tHandler4);
    tMethod4.sub_00000001455DBE80(p10, tFunction4);
    }
    p10->vf5(tMethod4);
    }
    {
    Method_1455AC350 tMethod5{ n00, 0x7203f2bb, "KickFromLobby" };
    {
    Handler_1455AC350_5 tHandler5(this);
    Function_1455AC350_5 tFunction5(tHandler5);
    tMethod5.sub_00000001455DBC80(p10, tFunction5);
    }
    p10->vf5(tMethod5);
    }
    {
    Method_1455AC350 tMethod6{ n00, 0x72c4d55f, "PromoteToLeader" };
    {
    Handler_1455AC350_6 tHandler6(this);
    Function_1455AC350_6 tFunction6(tHandler6);
    tMethod6.sub_00000001455DC880(p10, tFunction6);
    }
    p10->vf5(tMethod6);
    }
    {
    Method_1455AC350 tMethod7{ n00, 0x2e8b08b7, "InviteToLobby" };
    {
    Handler_1455AC350_7 tHandler7(this);
    Function_1455AC350_7 tFunction7(tHandler7);
    tMethod7.sub_00000001455DBA80(p10, tFunction7);
    }
    p10->vf5(tMethod7);
    }
    {
    Method_1455AC350 tMethod8{ n00, 0xb94690de, "NewInvite" };
    tMethod8.sub_00000001455DDF20();
    p10->vf4(tMethod8);
    }
    {
    Method_1455AC350 tMethod9{ n00, 0x31762f8, "LobbyUpdate" };
    tMethod9.sub_00000001455DDE10();
    p10->vf4(tMethod9);
    }
    {
    Method_1455AC350 tMethod10{ n00, 0x988def8b, "LobbyDisbanded" };
    tMethod10.sub_00000001455DDBF0();
    p10->vf4(tMethod10);
    }
    {
    Method_1455AC350 tMethod11{ n00, 0x5f1c4880, "LobbyKicked" };
    tMethod11.sub_00000001455DDD00();
    p10->vf4(tMethod11);
    }
    {
    Method_1455AC350 tMethod12{ n00, 0x4d46943f, "PromotedToLeader" };
    tMethod12.sub_00000001455DE140();
    p10->vf4(tMethod12);
    }
    {
    Method_1455AC350 tMethod13{ n00, 0xc4ebdab0, "SetLobbyMeta" };
    {
    Handler_1455AC350_13 tHandler13(this);
    Function_1455AC350_13 tFunction13(tHandler13);
    tMethod13.sub_00000001455DD080(p10, tFunction13);
    }
    p10->vf5(tMethod13);
    }
    {
    Method_1455AC350 tMethod14{ n00, 0x1e0592e, "SetSelfMeta" };
    {
    Handler_1455AC350_14 tHandler14(this);
    Function_1455AC350_14 tFunction14(tHandler14);
    tMethod14.sub_00000001455DD280(p10, tFunction14);
    }
    p10->vf5(tMethod14);
    }
    {
    Method_1455AC350 tMethod15{ n00, 0x9733c0c, "SendChatMessage" };
    {
    Handler_1455AC350_15 tHandler15(this);
    Function_1455AC350_15 tFunction15(tHandler15);
    tMethod15.sub_00000001455DCE80(p10, tFunction15);
    }
    p10->vf5(tMethod15);
    }
    {
    Method_1455AC350 tMethod16{ n00, 0x9ac3f052, "ChatMessageRecv" };
    tMethod16.sub_00000001455DD590();
    p10->vf4(tMethod16);
    }
}
