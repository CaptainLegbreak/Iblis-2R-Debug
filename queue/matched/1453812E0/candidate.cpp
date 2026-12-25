// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1453812E0
{
    Allocator_1453812E0();   // 0x0000000140335370
};
struct String_1453812E0
{
    String_1453812E0(const char*, const Allocator_1453812E0& = Allocator_1453812E0());   // 0x00000001403353E0
    ~String_1453812E0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1453812E0
{
    ~Service_1453812E0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1453812E0 t08;                     // 0x08
    String_1453812E0 t30;                     // 0x30
    String_1453812E0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1453812E0;
struct Connection_1453812E0;
struct Handler_1453812E0_1
{
    Handler_1453812E0_1(Service2_1453812E0*);   // 0x000000014538B1F0
    void* p00;
};
struct Function_1453812E0_1
{
    Function_1453812E0_1(Handler_1453812E0_1);   // 0x0000000145383780
    ~Function_1453812E0_1();   // 0x000000014538D410
    long long a00[5];
};
struct Method_1453812E0
{
    Method_1453812E0(int, unsigned int, const String_1453812E0&);   // 0x000000014537D9C0
    ~Method_1453812E0();   // 0x00000001451B5FE0
    void sub_0000000145388270(Connection_1453812E0*, const Function_1453812E0_1&);   // 0x0000000145388270
    void sub_0000000145388470();   // 0x0000000145388470
    long long a00[37];
};
struct Connection_1453812E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1453812E0&);
    virtual void vf4(const Method_1453812E0&);
    virtual void vf5(const Method_1453812E0&);
};
struct Id_1453812E0
{
    Id_1453812E0();   // 0x000000014538C780
    int n00;                            // 0x00
};
struct Service2_1453812E0 : Id_1453812E0
{
    Service2_1453812E0(Connection_1453812E0* pConnection);
    virtual void Slot0();   // 0x000000014538FF50
    Connection_1453812E0* p10;                // 0x10
};

// 0x00000001453812E0
Service2_1453812E0::Service2_1453812E0(Connection_1453812E0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1453812E0{ n00, "genericresource", "classic.protocol.external.v1.generic_resource.GenericResource", "", false });
    {
    Method_1453812E0 tMethod0{ n00, 0xf6609614, "ReqGenericResource" };
    tMethod0.sub_0000000145388470();
    p10->vf4(tMethod0);
    }
    {
    Method_1453812E0 tMethod1{ n00, 0x486569e3, "SetAvailableResources" };
    {
    Handler_1453812E0_1 tHandler1(this);
    Function_1453812E0_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145388270(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
