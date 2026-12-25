// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14557F660
{
    Allocator_14557F660();   // 0x0000000140335370
};
struct String_14557F660
{
    String_14557F660(const char*, const Allocator_14557F660& = Allocator_14557F660());   // 0x00000001403353E0
    ~String_14557F660();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14557F660
{
    ~Service_14557F660();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14557F660 t08;                     // 0x08
    String_14557F660 t30;                     // 0x30
    String_14557F660 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14557F660;
struct Connection_14557F660;
struct Handler_14557F660_0
{
    Handler_14557F660_0(Service2_14557F660*);   // 0x000000014558BE10
    void* p00;
};
struct Function_14557F660_0
{
    Function_14557F660_0(Handler_14557F660_0);   // 0x0000000145582270
    ~Function_14557F660_0();   // 0x000000014558E640
    long long a00[5];
};
struct Method_14557F660
{
    Method_14557F660(int, unsigned int, const String_14557F660&);   // 0x000000014537D9C0
    ~Method_14557F660();   // 0x00000001451B5FE0
    void sub_00000001455880E0(Connection_14557F660*, const Function_14557F660_0&);   // 0x00000001455880E0
    void sub_00000001455882E0();   // 0x00000001455882E0
    void sub_00000001455883F0();   // 0x00000001455883F0
    long long a00[37];
};
struct Connection_14557F660
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14557F660&);
    virtual void vf4(const Method_14557F660&);
    virtual void vf5(const Method_14557F660&);
};
struct Id_14557F660
{
    Id_14557F660();   // 0x000000014558D690
    int n00;                            // 0x00
};
struct Service2_14557F660 : Id_14557F660
{
    Service2_14557F660(Connection_14557F660* pConnection);
    virtual void Slot0();   // 0x0000000145591CA0
    Connection_14557F660* p10;                // 0x10
};

// 0x000000014557F660
Service2_14557F660::Service2_14557F660(Connection_14557F660* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14557F660{ n00, "gameversion", "classic.protocol.v1.game_version.GameVersion", "", false });
    {
    Method_14557F660 tMethod0{ n00, 0xd48de460, "SetGameVersion" };
    {
    Handler_14557F660_0 tHandler0(this);
    Function_14557F660_0 tFunction0(tHandler0);
    tMethod0.sub_00000001455880E0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_14557F660 tMethod1{ n00, 0x1b1b8b2, "GameUpdateRequired" };
    tMethod1.sub_00000001455883F0();
    p10->vf4(tMethod1);
    }
    {
    Method_14557F660 tMethod2{ n00, 0xaa1a02d0, "GameUpdateCanceled" };
    tMethod2.sub_00000001455882E0();
    p10->vf4(tMethod2);
    }
}
