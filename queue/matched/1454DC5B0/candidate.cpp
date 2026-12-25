// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454DC5B0
{
    Allocator_1454DC5B0();   // 0x0000000140335370
};
struct String_1454DC5B0
{
    String_1454DC5B0(const char*, const Allocator_1454DC5B0& = Allocator_1454DC5B0());   // 0x00000001403353E0
    ~String_1454DC5B0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454DC5B0
{
    ~Service_1454DC5B0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454DC5B0 t08;                     // 0x08
    String_1454DC5B0 t30;                     // 0x30
    String_1454DC5B0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454DC5B0;
struct Connection_1454DC5B0;
struct Handler_1454DC5B0_0
{
    Handler_1454DC5B0_0(Service2_1454DC5B0*);   // 0x00000001454E50D0
    void* p00;
};
struct Function_1454DC5B0_0
{
    Function_1454DC5B0_0(Handler_1454DC5B0_0);   // 0x00000001454DE710
    ~Function_1454DC5B0_0();   // 0x00000001454E6BC0
    long long a00[5];
};
struct Handler_1454DC5B0_1
{
    Handler_1454DC5B0_1(Service2_1454DC5B0*);   // 0x00000001454E5100
    void* p00;
};
struct Function_1454DC5B0_1
{
    Function_1454DC5B0_1(Handler_1454DC5B0_1);   // 0x00000001454DE820
    ~Function_1454DC5B0_1();   // 0x00000001454E6BF0
    long long a00[5];
};
struct Method_1454DC5B0
{
    Method_1454DC5B0(int, unsigned int, const String_1454DC5B0&);   // 0x000000014537D9C0
    ~Method_1454DC5B0();   // 0x00000001451B5FE0
    void sub_00000001454E25E0(Connection_1454DC5B0*, const Function_1454DC5B0_0&);   // 0x00000001454E25E0
    void sub_00000001454E27E0(Connection_1454DC5B0*, const Function_1454DC5B0_1&);   // 0x00000001454E27E0
    long long a00[37];
};
struct Connection_1454DC5B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454DC5B0&);
    virtual void vf4();
    virtual void vf5(const Method_1454DC5B0&);
};
struct Id_1454DC5B0
{
    Id_1454DC5B0();   // 0x00000001454E6180
    int n00;                            // 0x00
};
struct Service2_1454DC5B0 : Id_1454DC5B0
{
    Service2_1454DC5B0(Connection_1454DC5B0* pConnection);
    virtual void Slot0();   // 0x00000001454E8FC0
    Connection_1454DC5B0* p10;                // 0x10
};

// 0x00000001454DC5B0
Service2_1454DC5B0::Service2_1454DC5B0(Connection_1454DC5B0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454DC5B0{ n00, "charlist", "classic.protocol.external.v1.charlist.Charlist", "", false });
    {
    Method_1454DC5B0 tMethod0{ n00, 0xec293183, "BatchUpdateCharacters" };
    {
    Handler_1454DC5B0_0 tHandler0(this);
    Function_1454DC5B0_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454E25E0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_1454DC5B0 tMethod1{ n00, 0x38014bb6, "UpdateCharacter" };
    {
    Handler_1454DC5B0_1 tHandler1(this);
    Function_1454DC5B0_1 tFunction1(tHandler1);
    tMethod1.sub_00000001454E27E0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
