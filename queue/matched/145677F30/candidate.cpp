// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145677F30
{
    Allocator_145677F30();   // 0x0000000140335370
};
struct String_145677F30
{
    String_145677F30(const char*, const Allocator_145677F30& = Allocator_145677F30());   // 0x00000001403353E0
    ~String_145677F30();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145677F30
{
    ~Service_145677F30();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145677F30 t08;                     // 0x08
    String_145677F30 t30;                     // 0x30
    String_145677F30 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_145677F30;
struct Connection_145677F30;
struct Handler_145677F30_0
{
    Handler_145677F30_0(Service2_145677F30*);   // 0x000000014567D070
    void* p00;
};
struct Function_145677F30_0
{
    Function_145677F30_0(Handler_145677F30_0);   // 0x0000000145679800
    ~Function_145677F30_0();   // 0x000000014567DE00
    long long a00[5];
};
struct Method_145677F30
{
    Method_145677F30(int, unsigned int, const String_145677F30&);   // 0x000000014537D9C0
    ~Method_145677F30();   // 0x00000001451B5FE0
    void sub_000000014567B4E0(Connection_145677F30*, const Function_145677F30_0&);   // 0x000000014567B4E0
    long long a00[37];
};
struct Connection_145677F30
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145677F30&);
    virtual void vf4();
    virtual void vf5(const Method_145677F30&);
};
struct Id_145677F30
{
    Id_145677F30();   // 0x000000014567D810
    int n00;                            // 0x00
};
struct Service2_145677F30 : Id_145677F30
{
    Service2_145677F30(Connection_145677F30* pConnection);
    virtual void Slot0();   // 0x000000014567F3B0
    Connection_145677F30* p10;                // 0x10
};

// 0x0000000145677F30
Service2_145677F30::Service2_145677F30(Connection_145677F30* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_145677F30{ n00, "igr", "classic.protocol.v1.igr.IGR", "", false });
    Method_145677F30 tMethod0{ n00, 0xfdbfcb50, "CreateAuroraAccount" };
    {
    Handler_145677F30_0 tHandler0(this);
    Function_145677F30_0 tFunction0(tHandler0);
    tMethod0.sub_000000014567B4E0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
