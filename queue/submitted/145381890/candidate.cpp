// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145381890
{
    Allocator_145381890();   // 0x0000000140335370
};
struct String_145381890
{
    String_145381890(const char*, const Allocator_145381890& = Allocator_145381890());   // 0x00000001403353E0
    ~String_145381890();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145381890
{
    ~Service_145381890();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145381890 t08;                     // 0x08
    String_145381890 t30;                     // 0x30
    String_145381890 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_145381890;
struct Connection_145381890;
struct Handler_145381890_0
{
    Handler_145381890_0(Service2_145381890*);   // 0x000000014538B6D0
    void* p00;
};
struct Function_145381890_0
{
    Function_145381890_0(Handler_145381890_0);   // 0x00000001453845F0
    ~Function_145381890_0();   // 0x000000014538D3E0
    long long a00[5];
};
struct Method_145381890
{
    Method_145381890(int, unsigned int, const String_145381890&);   // 0x000000014537D9C0
    ~Method_145381890();   // 0x00000001451B5FE0
    void sub_0000000145388070(Connection_145381890*, const Function_145381890_0&);   // 0x0000000145388070
    void sub_0000000145388580();   // 0x0000000145388580
    long long a00[37];
};
struct Connection_145381890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145381890&);
    virtual void vf4(const Method_145381890&);
    virtual void vf5(const Method_145381890&);
};
struct Id_145381890
{
    Id_145381890();   // 0x000000014538C780
    int n00;                            // 0x00
};
struct Service2_145381890 : Id_145381890
{
    Service2_145381890(Connection_145381890* pConnection);
    virtual void Slot0();   // 0x000000014538FFA0
    Connection_145381890* p10;                // 0x10
};

// 0x0000000145381890
Service2_145381890::Service2_145381890(Connection_145381890* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_145381890{ n00, "genericresource", "classic.protocol.external.v1.generic_resource.GenericResource", "", false });
    {
    Method_145381890 tMethod0{ n00, 0xf6609614, "ReqGenericResource" };
    {
    Handler_145381890_0 tHandler0(this);
    Function_145381890_0 tFunction0(tHandler0);
    tMethod0.sub_0000000145388070(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_145381890 tMethod1{ n00, 0x486569e3, "SetAvailableResources" };
    tMethod1.sub_0000000145388580();
    p10->vf4(tMethod1);
    }
}
