// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453B6920
{
    Allocator_1453B6920();   // 0x0000000140335370
};
struct String_1453B6920
{
    String_1453B6920(const char*, const Allocator_1453B6920& = Allocator_1453B6920());   // 0x00000001403353E0
    ~String_1453B6920();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453B6920
{
    ~Service_1453B6920();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453B6920 t08;                     // 0x08
    String_1453B6920 t30;                     // 0x30
    String_1453B6920 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1453B6920;
struct Connection_1453B6920;
struct Handler_1453B6920_0
{
    Handler_1453B6920_0(Service2_1453B6920*);   // 0x00000001453BB230
    void* p00;
};
struct Function_1453B6920_0
{
    Function_1453B6920_0(Handler_1453B6920_0);   // 0x00000001453B80C0
    ~Function_1453B6920_0();   // 0x00000001453BBFC0
    long long a00[5];
};
struct Method_1453B6920
{
    Method_1453B6920(int, unsigned int, const String_1453B6920&);   // 0x000000014537D9C0
    ~Method_1453B6920();   // 0x00000001451B5FE0
    void sub_00000001453B9CC0(Connection_1453B6920*, const Function_1453B6920_0&);   // 0x00000001453B9CC0
    long long a00[37];
};
struct Connection_1453B6920
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453B6920&);
    virtual void vf4();
    virtual void vf5(const Method_1453B6920&);
};
struct Id_1453B6920
{
    Id_1453B6920();   // 0x00000001453BBA90
    int n00;                            // 0x00
};
struct Service2_1453B6920 : Id_1453B6920
{
    Service2_1453B6920(Connection_1453B6920* pConnection);
    virtual void Slot0();   // 0x00000001453BD1C0
    Connection_1453B6920* p10;                // 0x10
};

// 0x00000001453B6920
Service2_1453B6920::Service2_1453B6920(Connection_1453B6920* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1453B6920{ n00, "spamfilter", "classic.protocol.external.v1.spam_filter.SpamFilter", "", false });
    Method_1453B6920 tMethod0{ n00, 0x84e561ab, "SpamFilterMessage" };
    {
    Handler_1453B6920_0 tHandler0(this);
    Function_1453B6920_0 tFunction0(tHandler0);
    tMethod0.sub_00000001453B9CC0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
