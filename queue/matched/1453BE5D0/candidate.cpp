// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453BE5D0
{
    Allocator_1453BE5D0();   // 0x0000000140335370
};
struct String_1453BE5D0
{
    String_1453BE5D0(const char*, const Allocator_1453BE5D0& = Allocator_1453BE5D0());   // 0x00000001403353E0
    ~String_1453BE5D0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453BE5D0
{
    ~Service_1453BE5D0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453BE5D0 t08;                     // 0x08
    String_1453BE5D0 t30;                     // 0x30
    String_1453BE5D0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1453BE5D0;
struct Connection_1453BE5D0;
struct Handler_1453BE5D0_0
{
    Handler_1453BE5D0_0(Service2_1453BE5D0*);   // 0x00000001453C2E20
    void* p00;
};
struct Function_1453BE5D0_0
{
    Function_1453BE5D0_0(Handler_1453BE5D0_0);   // 0x00000001453BFA70
    ~Function_1453BE5D0_0();   // 0x00000001453C3C70
    long long a00[5];
};
struct Method_1453BE5D0
{
    Method_1453BE5D0(int, unsigned int, const String_1453BE5D0&);   // 0x000000014537D9C0
    ~Method_1453BE5D0();   // 0x00000001451B5FE0
    void sub_00000001453C1970(Connection_1453BE5D0*, const Function_1453BE5D0_0&);   // 0x00000001453C1970
    long long a00[37];
};
struct Connection_1453BE5D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453BE5D0&);
    virtual void vf4();
    virtual void vf5(const Method_1453BE5D0&);
};
struct Id_1453BE5D0
{
    Id_1453BE5D0();   // 0x00000001453C3740
    int n00;                            // 0x00
};
struct Service2_1453BE5D0 : Id_1453BE5D0
{
    Service2_1453BE5D0(Connection_1453BE5D0* pConnection);
    virtual void Slot0();   // 0x00000001453C4E70
    Connection_1453BE5D0* p10;                // 0x10
};

// 0x00000001453BE5D0
Service2_1453BE5D0::Service2_1453BE5D0(Connection_1453BE5D0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1453BE5D0{ n00, "terrorzones", "classic.protocol.external.v1.terror_zones.TerrorZones", "", false });
    Method_1453BE5D0 tMethod0{ n00, 0x4e76fe81, "TerrorZonesMessage" };
    {
    Handler_1453BE5D0_0 tHandler0(this);
    Function_1453BE5D0_0 tFunction0(tHandler0);
    tMethod0.sub_00000001453C1970(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
