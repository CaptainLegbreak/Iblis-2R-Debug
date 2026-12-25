// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454B0650
{
    Allocator_1454B0650();   // 0x0000000140335370
};
struct String_1454B0650
{
    String_1454B0650(const char*, const Allocator_1454B0650& = Allocator_1454B0650());   // 0x00000001403353E0
    ~String_1454B0650();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454B0650
{
    ~Service_1454B0650();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454B0650 t08;                     // 0x08
    String_1454B0650 t30;                     // 0x30
    String_1454B0650 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454B0650;
struct Connection_1454B0650;
struct Handler_1454B0650_0
{
    Handler_1454B0650_0(Service2_1454B0650*);   // 0x00000001454B54C0
    void* p00;
};
struct Function_1454B0650_0
{
    Function_1454B0650_0(Handler_1454B0650_0);   // 0x00000001454B1AF0
    ~Function_1454B0650_0();   // 0x00000001454B6530
    long long a00[5];
};
struct Method_1454B0650
{
    Method_1454B0650(int, unsigned int, const String_1454B0650&);   // 0x000000014537D9C0
    ~Method_1454B0650();   // 0x00000001451B5FE0
    void sub_00000001454B3C10(Connection_1454B0650*, const Function_1454B0650_0&);   // 0x00000001454B3C10
    long long a00[37];
};
struct Connection_1454B0650
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454B0650&);
    virtual void vf4();
    virtual void vf5(const Method_1454B0650&);
};
struct Id_1454B0650
{
    Id_1454B0650();   // 0x00000001454B5F40
    int n00;                            // 0x00
};
struct Service2_1454B0650 : Id_1454B0650
{
    Service2_1454B0650(Connection_1454B0650* pConnection);
    virtual void Slot0();   // 0x00000001454B7AE0
    Connection_1454B0650* p10;                // 0x10
};

// 0x00000001454B0650
Service2_1454B0650::Service2_1454B0650(Connection_1454B0650* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454B0650{ n00, "gemticket", "classic.protocol.external.v1.gem_ticket.GemTicket", "", false });
    Method_1454B0650 tMethod0{ n00, 0x15932748, "ReqGemTicket" };
    {
    Handler_1454B0650_0 tHandler0(this);
    Function_1454B0650_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454B3C10(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
