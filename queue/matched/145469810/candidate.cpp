// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_145469810
{
    Allocator_145469810();   // 0x0000000140335370
};
struct String_145469810
{
    String_145469810(const char*, const Allocator_145469810& = Allocator_145469810());   // 0x00000001403353E0
    ~String_145469810();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_145469810
{
    ~Service_145469810();   // 0x000000014537E370
    int n00;                            // 0x00
    String_145469810 t08;                     // 0x08
    String_145469810 t30;                     // 0x30
    String_145469810 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_145469810
{
    Method_145469810(int, unsigned int, const String_145469810&);   // 0x000000014537D9C0
    ~Method_145469810();   // 0x00000001451B5FE0
    void sub_00000001454847F0();   // 0x00000001454847F0
    void sub_0000000145484900();   // 0x0000000145484900
    void sub_0000000145484A10();   // 0x0000000145484A10
    void sub_0000000145484B20();   // 0x0000000145484B20
    void sub_0000000145484C30();   // 0x0000000145484C30
    void sub_0000000145484D40();   // 0x0000000145484D40
    void sub_0000000145484E50();   // 0x0000000145484E50
    void sub_0000000145484F60();   // 0x0000000145484F60
    long long a00[37];
};
struct Connection_145469810
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_145469810&);
    virtual void vf4(const Method_145469810&);
};
struct Id_145469810
{
    Id_145469810();   // 0x0000000145495240
    int n00;                            // 0x00
};
struct Proxy_145469810 : Id_145469810
{
    Proxy_145469810(Connection_145469810* pConnection);
    Connection_145469810* p08;                // 0x08
};

// 0x0000000145469810
Proxy_145469810::Proxy_145469810(Connection_145469810* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_145469810{ n00, "character", "classic.protocol.external.v1.character.Character", "", false });
    {
    Method_145469810 tMethod0{ n00, 0x43afeb5, "CreateCharacter" };
    tMethod0.sub_0000000145484900();
    p08->vf4(tMethod0);
    }
    {
    Method_145469810 tMethod1{ n00, 0xa1d52098, "DeleteCharacter" };
    tMethod1.sub_0000000145484B20();
    p08->vf4(tMethod1);
    }
    {
    Method_145469810 tMethod2{ n00, 0xb0a7dad2, "ConvertCharacter" };
    tMethod2.sub_00000001454847F0();
    p08->vf4(tMethod2);
    }
    {
    Method_145469810 tMethod3{ n00, 0x47821811, "ReadCharacterList" };
    tMethod3.sub_0000000145484D40();
    p08->vf4(tMethod3);
    }
    {
    Method_145469810 tMethod4{ n00, 0x6a706ac6, "UseCharacter" };
    tMethod4.sub_0000000145484F60();
    p08->vf4(tMethod4);
    }
    {
    Method_145469810 tMethod5{ n00, 0x9486951e, "SetCharacterName" };
    tMethod5.sub_0000000145484E50();
    p08->vf4(tMethod5);
    }
    {
    Method_145469810 tMethod6{ n00, 0x7837a6d8, "ListCharacterTemplates" };
    tMethod6.sub_0000000145484C30();
    p08->vf4(tMethod6);
    }
    {
    Method_145469810 tMethod7{ n00, 0x8824eb37, "CreateCharactersFromTemplates" };
    tMethod7.sub_0000000145484A10();
    p08->vf4(tMethod7);
    }
}
