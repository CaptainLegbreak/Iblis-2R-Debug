// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14557EFB0
{
    Allocator_14557EFB0();   // 0x0000000140335370
};
struct String_14557EFB0
{
    String_14557EFB0(const char*, const Allocator_14557EFB0& = Allocator_14557EFB0());   // 0x00000001403353E0
    ~String_14557EFB0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14557EFB0
{
    ~Service_14557EFB0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14557EFB0 t08;                     // 0x08
    String_14557EFB0 t30;                     // 0x30
    String_14557EFB0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14557EFB0;
struct Connection_14557EFB0;
struct Handler_14557EFB0_1
{
    Handler_14557EFB0_1(Service2_14557EFB0*);   // 0x000000014558C380
    void* p00;
};
struct Function_14557EFB0_1
{
    Function_14557EFB0_1(Handler_14557EFB0_1);   // 0x0000000145582E20
    ~Function_14557EFB0_1();   // 0x000000014558E610
    long long a00[5];
};
struct Handler_14557EFB0_2
{
    Handler_14557EFB0_2(Service2_14557EFB0*);   // 0x000000014558BC10
    void* p00;
};
struct Function_14557EFB0_2
{
    Function_14557EFB0_2(Handler_14557EFB0_2);   // 0x0000000145581F40
    ~Function_14557EFB0_2();   // 0x000000014558E5E0
    long long a00[5];
};
struct Method_14557EFB0
{
    Method_14557EFB0(int, unsigned int, const String_14557EFB0&);   // 0x000000014537D9C0
    ~Method_14557EFB0();   // 0x00000001451B5FE0
    void sub_0000000145587CE0(Connection_14557EFB0*, const Function_14557EFB0_2&);   // 0x0000000145587CE0
    void sub_0000000145587EE0(Connection_14557EFB0*, const Function_14557EFB0_1&);   // 0x0000000145587EE0
    void sub_0000000145588500();   // 0x0000000145588500
    long long a00[37];
};
struct Connection_14557EFB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14557EFB0&);
    virtual void vf4(const Method_14557EFB0&);
    virtual void vf5(const Method_14557EFB0&);
};
struct Id_14557EFB0
{
    Id_14557EFB0();   // 0x000000014558D690
    int n00;                            // 0x00
};
struct Service2_14557EFB0 : Id_14557EFB0
{
    Service2_14557EFB0(Connection_14557EFB0* pConnection);
    virtual void Slot0();   // 0x0000000145591C50
    Connection_14557EFB0* p10;                // 0x10
};

// 0x000000014557EFB0
Service2_14557EFB0::Service2_14557EFB0(Connection_14557EFB0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14557EFB0{ n00, "gameversion", "classic.protocol.v1.game_version.GameVersion", "", false });
    {
    Method_14557EFB0 tMethod0{ n00, 0xd48de460, "SetGameVersion" };
    tMethod0.sub_0000000145588500();
    p10->vf4(tMethod0);
    }
    {
    Method_14557EFB0 tMethod1{ n00, 0x1b1b8b2, "GameUpdateRequired" };
    {
    Handler_14557EFB0_1 tHandler1(this);
    Function_14557EFB0_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145587EE0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_14557EFB0 tMethod2{ n00, 0xaa1a02d0, "GameUpdateCanceled" };
    {
    Handler_14557EFB0_2 tHandler2(this);
    Function_14557EFB0_2 tFunction2(tHandler2);
    tMethod2.sub_0000000145587CE0(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
}
