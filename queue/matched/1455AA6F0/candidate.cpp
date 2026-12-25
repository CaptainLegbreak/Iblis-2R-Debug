// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1455AA6F0
{
    Allocator_1455AA6F0();   // 0x0000000140335370
};
struct String_1455AA6F0
{
    String_1455AA6F0(const char*, const Allocator_1455AA6F0& = Allocator_1455AA6F0());   // 0x00000001403353E0
    ~String_1455AA6F0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1455AA6F0
{
    ~Service_1455AA6F0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1455AA6F0 t08;                     // 0x08
    String_1455AA6F0 t30;                     // 0x30
    String_1455AA6F0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1455AA6F0;
struct Connection_1455AA6F0;
struct Handler_1455AA6F0_8
{
    Handler_1455AA6F0_8(Service2_1455AA6F0*);   // 0x00000001455F3930
    void* p00;
};
struct Function_1455AA6F0_8
{
    Function_1455AA6F0_8(Handler_1455AA6F0_8);   // 0x00000001455BCA40
    ~Function_1455AA6F0_8();   // 0x0000000145601260
    long long a00[5];
};
struct Handler_1455AA6F0_9
{
    Handler_1455AA6F0_9(Service2_1455AA6F0*);   // 0x00000001455F5990
    void* p00;
};
struct Function_1455AA6F0_9
{
    Function_1455AA6F0_9(Handler_1455AA6F0_9);   // 0x00000001455C0860
    ~Function_1455AA6F0_9();   // 0x0000000145601230
    long long a00[5];
};
struct Handler_1455AA6F0_10
{
    Handler_1455AA6F0_10(Service2_1455AA6F0*);   // 0x00000001455F3470
    void* p00;
};
struct Function_1455AA6F0_10
{
    Function_1455AA6F0_10(Handler_1455AA6F0_10);   // 0x00000001455BC3F0
    ~Function_1455AA6F0_10();   // 0x00000001456011D0
    long long a00[5];
};
struct Handler_1455AA6F0_11
{
    Handler_1455AA6F0_11(Service2_1455AA6F0*);   // 0x00000001455F4F70
    void* p00;
};
struct Function_1455AA6F0_11
{
    Function_1455AA6F0_11(Handler_1455AA6F0_11);   // 0x00000001455BF970
    ~Function_1455AA6F0_11();   // 0x0000000145601200
    long long a00[5];
};
struct Handler_1455AA6F0_12
{
    Handler_1455AA6F0_12(Service2_1455AA6F0*);   // 0x00000001455F3F60
    void* p00;
};
struct Function_1455AA6F0_12
{
    Function_1455AA6F0_12(Handler_1455AA6F0_12);   // 0x00000001455BD7E0
    ~Function_1455AA6F0_12();   // 0x00000001456012C0
    long long a00[5];
};
struct Handler_1455AA6F0_16
{
    Handler_1455AA6F0_16(Service2_1455AA6F0*);   // 0x00000001455F1060
    void* p00;
};
struct Function_1455AA6F0_16
{
    Function_1455AA6F0_16(Handler_1455AA6F0_16);   // 0x00000001455B6C40
    ~Function_1455AA6F0_16();   // 0x00000001456010B0
    long long a00[5];
};
struct Method_1455AA6F0
{
    Method_1455AA6F0(int, unsigned int, const String_1455AA6F0&);   // 0x000000014537D9C0
    ~Method_1455AA6F0();   // 0x00000001451B5FE0
    void sub_00000001455DB480(Connection_1455AA6F0*, const Function_1455AA6F0_16&);   // 0x00000001455DB480
    void sub_00000001455DC080(Connection_1455AA6F0*, const Function_1455AA6F0_10&);   // 0x00000001455DC080
    void sub_00000001455DC280(Connection_1455AA6F0*, const Function_1455AA6F0_11&);   // 0x00000001455DC280
    void sub_00000001455DC480(Connection_1455AA6F0*, const Function_1455AA6F0_9&);   // 0x00000001455DC480
    void sub_00000001455DC680(Connection_1455AA6F0*, const Function_1455AA6F0_8&);   // 0x00000001455DC680
    void sub_00000001455DCA80(Connection_1455AA6F0*, const Function_1455AA6F0_12&);   // 0x00000001455DCA80
    void sub_00000001455DD480();   // 0x00000001455DD480
    void sub_00000001455DD6A0();   // 0x00000001455DD6A0
    void sub_00000001455DD7B0();   // 0x00000001455DD7B0
    void sub_00000001455DD8C0();   // 0x00000001455DD8C0
    void sub_00000001455DD9D0();   // 0x00000001455DD9D0
    void sub_00000001455DDAE0();   // 0x00000001455DDAE0
    void sub_00000001455DE030();   // 0x00000001455DE030
    void sub_00000001455DE250();   // 0x00000001455DE250
    void sub_00000001455DE360();   // 0x00000001455DE360
    void sub_00000001455DE470();   // 0x00000001455DE470
    void sub_00000001455DE580();   // 0x00000001455DE580
    long long a00[37];
};
struct Connection_1455AA6F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1455AA6F0&);
    virtual void vf4(const Method_1455AA6F0&);
    virtual void vf5(const Method_1455AA6F0&);
};
struct Id_1455AA6F0
{
    Id_1455AA6F0();   // 0x00000001455FB810
    int n00;                            // 0x00
};
struct Service2_1455AA6F0 : Id_1455AA6F0
{
    Service2_1455AA6F0(Connection_1455AA6F0* pConnection);
    virtual void Slot0();   // 0x0000000145614A40
    Connection_1455AA6F0* p10;                // 0x10
};

// 0x00000001455AA6F0
Service2_1455AA6F0::Service2_1455AA6F0(Connection_1455AA6F0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1455AA6F0{ n00, "lobby", "classic.protocol.v1.lobby.Lobby", "", false });
    {
    Method_1455AA6F0 tMethod0{ n00, 0x346da52d, "CreateLobby" };
    tMethod0.sub_00000001455DD6A0();
    p10->vf4(tMethod0);
    }
    {
    Method_1455AA6F0 tMethod1{ n00, 0x6ffbf1d4, "AcceptLobbyInvite" };
    tMethod1.sub_00000001455DD480();
    p10->vf4(tMethod1);
    }
    {
    Method_1455AA6F0 tMethod2{ n00, 0x1cb63a81, "RejectLobbyInvite" };
    tMethod2.sub_00000001455DE250();
    p10->vf4(tMethod2);
    }
    {
    Method_1455AA6F0 tMethod3{ n00, 0xb45831a2, "DisbandLobby" };
    tMethod3.sub_00000001455DD7B0();
    p10->vf4(tMethod3);
    }
    {
    Method_1455AA6F0 tMethod4{ n00, 0xe5b584b2, "LeaveLobby" };
    tMethod4.sub_00000001455DDAE0();
    p10->vf4(tMethod4);
    }
    {
    Method_1455AA6F0 tMethod5{ n00, 0x7203f2bb, "KickFromLobby" };
    tMethod5.sub_00000001455DD9D0();
    p10->vf4(tMethod5);
    }
    {
    Method_1455AA6F0 tMethod6{ n00, 0x72c4d55f, "PromoteToLeader" };
    tMethod6.sub_00000001455DE030();
    p10->vf4(tMethod6);
    }
    {
    Method_1455AA6F0 tMethod7{ n00, 0x2e8b08b7, "InviteToLobby" };
    tMethod7.sub_00000001455DD8C0();
    p10->vf4(tMethod7);
    }
    {
    Method_1455AA6F0 tMethod8{ n00, 0xb94690de, "NewInvite" };
    {
    Handler_1455AA6F0_8 tHandler8(this);
    Function_1455AA6F0_8 tFunction8(tHandler8);
    tMethod8.sub_00000001455DC680(p10, tFunction8);
    }
    p10->vf5(tMethod8);
    }
    {
    Method_1455AA6F0 tMethod9{ n00, 0x31762f8, "LobbyUpdate" };
    {
    Handler_1455AA6F0_9 tHandler9(this);
    Function_1455AA6F0_9 tFunction9(tHandler9);
    tMethod9.sub_00000001455DC480(p10, tFunction9);
    }
    p10->vf5(tMethod9);
    }
    {
    Method_1455AA6F0 tMethod10{ n00, 0x988def8b, "LobbyDisbanded" };
    {
    Handler_1455AA6F0_10 tHandler10(this);
    Function_1455AA6F0_10 tFunction10(tHandler10);
    tMethod10.sub_00000001455DC080(p10, tFunction10);
    }
    p10->vf5(tMethod10);
    }
    {
    Method_1455AA6F0 tMethod11{ n00, 0x5f1c4880, "LobbyKicked" };
    {
    Handler_1455AA6F0_11 tHandler11(this);
    Function_1455AA6F0_11 tFunction11(tHandler11);
    tMethod11.sub_00000001455DC280(p10, tFunction11);
    }
    p10->vf5(tMethod11);
    }
    {
    Method_1455AA6F0 tMethod12{ n00, 0x4d46943f, "PromotedToLeader" };
    {
    Handler_1455AA6F0_12 tHandler12(this);
    Function_1455AA6F0_12 tFunction12(tHandler12);
    tMethod12.sub_00000001455DCA80(p10, tFunction12);
    }
    p10->vf5(tMethod12);
    }
    {
    Method_1455AA6F0 tMethod13{ n00, 0xc4ebdab0, "SetLobbyMeta" };
    tMethod13.sub_00000001455DE470();
    p10->vf4(tMethod13);
    }
    {
    Method_1455AA6F0 tMethod14{ n00, 0x1e0592e, "SetSelfMeta" };
    tMethod14.sub_00000001455DE580();
    p10->vf4(tMethod14);
    }
    {
    Method_1455AA6F0 tMethod15{ n00, 0x9733c0c, "SendChatMessage" };
    tMethod15.sub_00000001455DE360();
    p10->vf4(tMethod15);
    }
    {
    Method_1455AA6F0 tMethod16{ n00, 0x9ac3f052, "ChatMessageRecv" };
    {
    Handler_1455AA6F0_16 tHandler16(this);
    Function_1455AA6F0_16 tFunction16(tHandler16);
    tMethod16.sub_00000001455DB480(p10, tFunction16);
    }
    p10->vf5(tMethod16);
    }
}
