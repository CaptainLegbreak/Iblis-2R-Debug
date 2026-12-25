// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454DCAA0
{
    Allocator_1454DCAA0();   // 0x0000000140335370
};
struct String_1454DCAA0
{
    String_1454DCAA0(const char*, const Allocator_1454DCAA0& = Allocator_1454DCAA0());   // 0x00000001403353E0
    ~String_1454DCAA0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454DCAA0
{
    ~Service_1454DCAA0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454DCAA0 t08;                     // 0x08
    String_1454DCAA0 t30;                     // 0x30
    String_1454DCAA0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1454DCAA0
{
    Method_1454DCAA0(int, unsigned int, const String_1454DCAA0&);   // 0x000000014537D9C0
    ~Method_1454DCAA0();   // 0x00000001451B5FE0
    void sub_00000001454E29E0();   // 0x00000001454E29E0
    void sub_00000001454E2AF0();   // 0x00000001454E2AF0
    long long a00[37];
};
struct Connection_1454DCAA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454DCAA0&);
    virtual void vf4(const Method_1454DCAA0&);
};
struct Id_1454DCAA0
{
    Id_1454DCAA0();   // 0x00000001454E6180
    int n00;                            // 0x00
};
struct Proxy_1454DCAA0 : Id_1454DCAA0
{
    Proxy_1454DCAA0(Connection_1454DCAA0* pConnection);
    Connection_1454DCAA0* p08;                // 0x08
};

// 0x00000001454DCAA0
Proxy_1454DCAA0::Proxy_1454DCAA0(Connection_1454DCAA0* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1454DCAA0{ n00, "charlist", "classic.protocol.external.v1.charlist.Charlist", "", false });
    {
    Method_1454DCAA0 tMethod0{ n00, 0xec293183, "BatchUpdateCharacters" };
    tMethod0.sub_00000001454E29E0();
    p08->vf4(tMethod0);
    }
    {
    Method_1454DCAA0 tMethod1{ n00, 0x38014bb6, "UpdateCharacter" };
    tMethod1.sub_00000001454E2AF0();
    p08->vf4(tMethod1);
    }
}
