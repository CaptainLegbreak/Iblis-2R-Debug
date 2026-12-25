// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145539940
{
    Allocator_145539940();   // 0x0000000140335370
};
struct String_145539940
{
    String_145539940(const char*, const Allocator_145539940& = Allocator_145539940());   // 0x00000001403353E0
    ~String_145539940();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145539940
{
    ~Service_145539940();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145539940 t08;                     // 0x08
    String_145539940 t30;                     // 0x30
    String_145539940 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_145539940
{
    Method_145539940(int, unsigned int, const String_145539940&);   // 0x000000014537D9C0
    ~Method_145539940();   // 0x00000001451B5FE0
    void sub_0000000145540400();   // 0x0000000145540400
    void sub_0000000145540510();   // 0x0000000145540510
    long long a00[37];
};
struct Connection_145539940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145539940&);
    virtual void vf4(const Method_145539940&);
};
struct Id_145539940
{
    Id_145539940();   // 0x0000000145544100
    int n00;                            // 0x00
};
struct Proxy_145539940 : Id_145539940
{
    Proxy_145539940(Connection_145539940* pConnection);
    Connection_145539940* p08;                // 0x08
};

// 0x0000000145539940
Proxy_145539940::Proxy_145539940(Connection_145539940* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_145539940{ n00, "webapi", "classic.protocol.v1.webapi.WebApi", "", false });
    {
    Method_145539940 tMethod0{ n00, 0x3ff86dc1, "Get" };
    tMethod0.sub_0000000145540400();
    p08->vf4(tMethod0);
    }
    {
    Method_145539940 tMethod1{ n00, 0x3d925933, "Post" };
    tMethod1.sub_0000000145540510();
    p08->vf4(tMethod1);
    }
}
