// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14562AF80
{
    Allocator_14562AF80();   // 0x0000000140335370
};
struct String_14562AF80
{
    String_14562AF80(const char*, const Allocator_14562AF80& = Allocator_14562AF80());   // 0x00000001403353E0
    ~String_14562AF80();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14562AF80
{
    ~Service_14562AF80();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14562AF80 t08;                     // 0x08
    String_14562AF80 t30;                     // 0x30
    String_14562AF80 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14562AF80;
struct Connection_14562AF80;
struct Handler_14562AF80_2
{
    Handler_14562AF80_2(Service2_14562AF80*);   // 0x0000000145638270
    void* p00;
};
struct Function_14562AF80_2
{
    Function_14562AF80_2(Handler_14562AF80_2);   // 0x000000014562E9E0
    ~Function_14562AF80_2();   // 0x000000014563A630
    long long a00[5];
};
struct Method_14562AF80
{
    Method_14562AF80(int, unsigned int, const String_14562AF80&);   // 0x000000014537D9C0
    ~Method_14562AF80();   // 0x00000001451B5FE0
    void sub_0000000145633EC0(Connection_14562AF80*, const Function_14562AF80_2&);   // 0x0000000145633EC0
    void sub_00000001456342C0();   // 0x00000001456342C0
    void sub_00000001456344E0();   // 0x00000001456344E0
    long long a00[37];
};
struct Connection_14562AF80
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14562AF80&);
    virtual void vf4(const Method_14562AF80&);
    virtual void vf5(const Method_14562AF80&);
};
struct Id_14562AF80
{
    Id_14562AF80();   // 0x00000001456396B0
    int n00;                            // 0x00
};
struct Service2_14562AF80 : Id_14562AF80
{
    Service2_14562AF80(Connection_14562AF80* pConnection);
    virtual void Slot0();   // 0x000000014563DCE0
    Connection_14562AF80* p10;                // 0x10
};

// 0x000000014562AF80
Service2_14562AF80::Service2_14562AF80(Connection_14562AF80* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14562AF80{ n00, "warden3", "classic.protocol.v1.warden.Warden3", "", false });
    {
    Method_14562AF80 tMethod0{ n00, 0x549ee06e, "Init" };
    tMethod0.sub_00000001456342C0();
    p10->vf4(tMethod0);
    }
    {
    Method_14562AF80 tMethod1{ n00, 0xd025d23a, "SendPacketToServer" };
    tMethod1.sub_00000001456344E0();
    p10->vf4(tMethod1);
    }
    {
    Method_14562AF80 tMethod2{ n00, 0xd3ca0b22, "SendPacketToClient" };
    {
    Handler_14562AF80_2 tHandler2(this);
    Function_14562AF80_2 tFunction2(tHandler2);
    tMethod2.sub_0000000145633EC0(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
}
