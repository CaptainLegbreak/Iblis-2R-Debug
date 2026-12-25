// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14556DE20
{
    Allocator_14556DE20();   // 0x0000000140335370
};
struct String_14556DE20
{
    String_14556DE20(const char*, const Allocator_14556DE20& = Allocator_14556DE20());   // 0x00000001403353E0
    ~String_14556DE20();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14556DE20
{
    ~Service_14556DE20();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14556DE20 t08;                     // 0x08
    String_14556DE20 t30;                     // 0x30
    String_14556DE20 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14556DE20;
struct Connection_14556DE20;
struct Handler_14556DE20_1
{
    Handler_14556DE20_1(Service2_14556DE20*);   // 0x0000000145576CB0
    void* p00;
};
struct Function_14556DE20_1
{
    Function_14556DE20_1(Handler_14556DE20_1);   // 0x0000000145570850
    ~Function_14556DE20_1();   // 0x0000000145578490
    long long a00[5];
};
struct Method_14556DE20
{
    Method_14556DE20(int, unsigned int, const String_14556DE20&);   // 0x000000014537D9C0
    ~Method_14556DE20();   // 0x00000001451B5FE0
    void sub_0000000145573EB0(Connection_14556DE20*, const Function_14556DE20_1&);   // 0x0000000145573EB0
    void sub_00000001455743C0();   // 0x00000001455743C0
    long long a00[37];
};
struct Connection_14556DE20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14556DE20&);
    virtual void vf4(const Method_14556DE20&);
    virtual void vf5(const Method_14556DE20&);
};
struct Id_14556DE20
{
    Id_14556DE20();   // 0x0000000145577A50
    int n00;                            // 0x00
};
struct Service2_14556DE20 : Id_14556DE20
{
    Service2_14556DE20(Connection_14556DE20* pConnection);
    virtual void Slot0();   // 0x000000014557A890
    Connection_14556DE20* p10;                // 0x10
};

// 0x000000014556DE20
Service2_14556DE20::Service2_14556DE20(Connection_14556DE20* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14556DE20{ n00, "setting", "classic.protocol.v1.setting.Setting", "", false });
    {
    Method_14556DE20 tMethod0{ n00, 0xce34e61f, "PushSetting" };
    tMethod0.sub_00000001455743C0();
    p10->vf4(tMethod0);
    }
    {
    Method_14556DE20 tMethod1{ n00, 0x799cf7bd, "ApplySetting" };
    {
    Handler_14556DE20_1 tHandler1(this);
    Function_14556DE20_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145573EB0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
