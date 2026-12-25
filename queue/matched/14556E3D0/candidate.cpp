// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14556E3D0
{
    Allocator_14556E3D0();   // 0x0000000140335370
};
struct String_14556E3D0
{
    String_14556E3D0(const char*, const Allocator_14556E3D0& = Allocator_14556E3D0());   // 0x00000001403353E0
    ~String_14556E3D0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14556E3D0
{
    ~Service_14556E3D0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14556E3D0 t08;                     // 0x08
    String_14556E3D0 t30;                     // 0x30
    String_14556E3D0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14556E3D0;
struct Connection_14556E3D0;
struct Handler_14556E3D0_0
{
    Handler_14556E3D0_0(Service2_14556E3D0*);   // 0x0000000145576C20
    void* p00;
};
struct Function_14556E3D0_0
{
    Function_14556E3D0_0(Handler_14556E3D0_0);   // 0x0000000145570640
    ~Function_14556E3D0_0();   // 0x00000001455784C0
    long long a00[5];
};
struct Method_14556E3D0
{
    Method_14556E3D0(int, unsigned int, const String_14556E3D0&);   // 0x000000014537D9C0
    ~Method_14556E3D0();   // 0x00000001451B5FE0
    void sub_00000001455740B0(Connection_14556E3D0*, const Function_14556E3D0_0&);   // 0x00000001455740B0
    void sub_00000001455742B0();   // 0x00000001455742B0
    long long a00[37];
};
struct Connection_14556E3D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14556E3D0&);
    virtual void vf4(const Method_14556E3D0&);
    virtual void vf5(const Method_14556E3D0&);
};
struct Id_14556E3D0
{
    Id_14556E3D0();   // 0x0000000145577A50
    int n00;                            // 0x00
};
struct Service2_14556E3D0 : Id_14556E3D0
{
    Service2_14556E3D0(Connection_14556E3D0* pConnection);
    virtual void Slot0();   // 0x000000014557A8E0
    Connection_14556E3D0* p10;                // 0x10
};

// 0x000000014556E3D0
Service2_14556E3D0::Service2_14556E3D0(Connection_14556E3D0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14556E3D0{ n00, "setting", "classic.protocol.v1.setting.Setting", "", false });
    {
    Method_14556E3D0 tMethod0{ n00, 0xce34e61f, "PushSetting" };
    {
    Handler_14556E3D0_0 tHandler0(this);
    Function_14556E3D0_0 tFunction0(tHandler0);
    tMethod0.sub_00000001455740B0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_14556E3D0 tMethod1{ n00, 0x799cf7bd, "ApplySetting" };
    tMethod1.sub_00000001455742B0();
    p10->vf4(tMethod1);
    }
}
