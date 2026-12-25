// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145539F60
{
    Allocator_145539F60();   // 0x0000000140335370
};
struct String_145539F60
{
    String_145539F60(const char*, const Allocator_145539F60& = Allocator_145539F60());   // 0x00000001403353E0
    ~String_145539F60();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145539F60
{
    ~Service_145539F60();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145539F60 t08;                     // 0x08
    String_145539F60 t30;                     // 0x30
    String_145539F60 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_145539F60;
struct Connection_145539F60;
struct Handler_145539F60_0
{
    Handler_145539F60_0(Service2_145539F60*);   // 0x0000000145542D50
    void* p00;
};
struct Function_145539F60_0
{
    Function_145539F60_0(Handler_145539F60_0);   // 0x000000014553BE30
    ~Function_145539F60_0();   // 0x0000000145544C00
    long long a00[5];
};
struct Handler_145539F60_1
{
    Handler_145539F60_1(Service2_145539F60*);   // 0x0000000145543270
    void* p00;
};
struct Function_145539F60_1
{
    Function_145539F60_1(Handler_145539F60_1);   // 0x000000014553C8A0
    ~Function_145539F60_1();   // 0x0000000145544C30
    long long a00[5];
};
struct Method_145539F60
{
    Method_145539F60(int, unsigned int, const String_145539F60&);   // 0x000000014537D9C0
    ~Method_145539F60();   // 0x00000001451B5FE0
    void sub_0000000145540000(Connection_145539F60*, const Function_145539F60_0&);   // 0x0000000145540000
    void sub_0000000145540200(Connection_145539F60*, const Function_145539F60_1&);   // 0x0000000145540200
    long long a00[37];
};
struct Connection_145539F60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145539F60&);
    virtual void vf4();
    virtual void vf5(const Method_145539F60&);
};
struct Id_145539F60
{
    Id_145539F60();   // 0x0000000145544100
    int n00;                            // 0x00
};
struct Service2_145539F60 : Id_145539F60
{
    Service2_145539F60(Connection_145539F60* pConnection);
    virtual void Slot0();   // 0x00000001455473B0
    Connection_145539F60* p10;                // 0x10
};

// 0x0000000145539F60
Service2_145539F60::Service2_145539F60(Connection_145539F60* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_145539F60{ n00, "webapi", "classic.protocol.v1.webapi.WebApi", "", false });
    {
    Method_145539F60 tMethod0{ n00, 0x3ff86dc1, "Get" };
    {
    Handler_145539F60_0 tHandler0(this);
    Function_145539F60_0 tFunction0(tHandler0);
    tMethod0.sub_0000000145540000(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_145539F60 tMethod1{ n00, 0x3d925933, "Post" };
    {
    Handler_145539F60_1 tHandler1(this);
    Function_145539F60_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145540200(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
