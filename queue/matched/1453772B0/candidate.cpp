// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453772B0
{
    Allocator_1453772B0();   // 0x0000000140335370
};
struct String_1453772B0
{
    String_1453772B0(const char*, const Allocator_1453772B0& = Allocator_1453772B0());   // 0x00000001403353E0
    ~String_1453772B0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453772B0
{
    ~Service_1453772B0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453772B0 t08;                     // 0x08
    String_1453772B0 t30;                     // 0x30
    String_1453772B0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1453772B0;
struct Connection_1453772B0;
struct Handler_1453772B0_0
{
    Handler_1453772B0_0(Service2_1453772B0*);   // 0x000000014537CE80
    void* p00;
};
struct Function_1453772B0_0
{
    Function_1453772B0_0(Handler_1453772B0_0);   // 0x0000000145378DA0
    ~Function_1453772B0_0();   // 0x000000014537E220
    long long a00[5];
};
struct Method_1453772B0
{
    Method_1453772B0(int, unsigned int, const String_1453772B0&);   // 0x000000014537D9C0
    ~Method_1453772B0();   // 0x00000001451B5FE0
    void sub_000000014537AE50(Connection_1453772B0*, const Function_1453772B0_0&);   // 0x000000014537AE50
    long long a00[37];
};
struct Connection_1453772B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453772B0&);
    virtual void vf4();
    virtual void vf5(const Method_1453772B0&);
};
struct Id_1453772B0
{
    Id_1453772B0();   // 0x000000014537D9A0
    int n00;                            // 0x00
};
struct Service2_1453772B0 : Id_1453772B0
{
    Service2_1453772B0(Connection_1453772B0* pConnection);
    virtual void Slot0();   // 0x000000014537FB60
    Connection_1453772B0* p10;                // 0x10
};

// 0x00000001453772B0
Service2_1453772B0::Service2_1453772B0(Connection_1453772B0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1453772B0{ n00, "diablocloneexternal", "classic.protocol.external.v1.diablo_clone.DiabloCloneExternal", "", false });
    Method_1453772B0 tMethod0{ n00, 0xd2c71bb9, "DiabloCloneMessageTier" };
    {
    Handler_1453772B0_0 tHandler0(this);
    Function_1453772B0_0 tFunction0(tHandler0);
    tMethod0.sub_000000014537AE50(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
