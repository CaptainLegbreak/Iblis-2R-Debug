// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454D3A40
{
    Allocator_1454D3A40();   // 0x0000000140335370
};
struct String_1454D3A40
{
    String_1454D3A40(const char*, const Allocator_1454D3A40& = Allocator_1454D3A40());   // 0x00000001403353E0
    ~String_1454D3A40();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454D3A40
{
    ~Service_1454D3A40();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454D3A40 t08;                     // 0x08
    String_1454D3A40 t30;                     // 0x30
    String_1454D3A40 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454D3A40;
struct Connection_1454D3A40;
struct Handler_1454D3A40_0
{
    Handler_1454D3A40_0(Service2_1454D3A40*);   // 0x00000001454D8B80
    void* p00;
};
struct Function_1454D3A40_0
{
    Function_1454D3A40_0(Handler_1454D3A40_0);   // 0x00000001454D5210
    ~Function_1454D3A40_0();   // 0x00000001454D9910
    long long a00[5];
};
struct Method_1454D3A40
{
    Method_1454D3A40(int, unsigned int, const String_1454D3A40&);   // 0x000000014537D9C0
    ~Method_1454D3A40();   // 0x00000001451B5FE0
    void sub_00000001454D6FF0(Connection_1454D3A40*, const Function_1454D3A40_0&);   // 0x00000001454D6FF0
    long long a00[37];
};
struct Connection_1454D3A40
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454D3A40&);
    virtual void vf4();
    virtual void vf5(const Method_1454D3A40&);
};
struct Id_1454D3A40
{
    Id_1454D3A40();   // 0x00000001454D9320
    int n00;                            // 0x00
};
struct Service2_1454D3A40 : Id_1454D3A40
{
    Service2_1454D3A40(Connection_1454D3A40* pConnection);
    virtual void Slot0();   // 0x00000001454DAEC0
    Connection_1454D3A40* p10;                // 0x10
};

// 0x00000001454D3A40
Service2_1454D3A40::Service2_1454D3A40(Connection_1454D3A40* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454D3A40{ n00, "httpproxy", "classic.protocol.external.v1.http_proxy.HttpProxy", "", false });
    Method_1454D3A40 tMethod0{ n00, 0x3487cd60, "Perform" };
    {
    Handler_1454D3A40_0 tHandler0(this);
    Function_1454D3A40_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454D6FF0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
