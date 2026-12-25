// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14546A890
{
    Allocator_14546A890();   // 0x0000000140335370
};
struct String_14546A890
{
    String_14546A890(const char*, const Allocator_14546A890& = Allocator_14546A890());   // 0x00000001403353E0
    ~String_14546A890();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14546A890
{
    ~Service_14546A890();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14546A890 t08;                     // 0x08
    String_14546A890 t30;                     // 0x30
    String_14546A890 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_14546A890;
struct Connection_14546A890;
struct Handler_14546A890_0
{
    Handler_14546A890_0(Service2_14546A890*);   // 0x000000014548F290
    void* p00;
};
struct Function_14546A890_0
{
    Function_14546A890_0(Handler_14546A890_0);   // 0x0000000145470440
    ~Function_14546A890_0();   // 0x0000000145498180
    long long a00[5];
};
struct Handler_14546A890_1
{
    Handler_14546A890_1(Service2_14546A890*);   // 0x0000000145491180
    void* p00;
};
struct Function_14546A890_1
{
    Function_14546A890_1(Handler_14546A890_1);   // 0x0000000145473F50
    ~Function_14546A890_1();   // 0x00000001454981E0
    long long a00[5];
};
struct Handler_14546A890_2
{
    Handler_14546A890_2(Service2_14546A890*);   // 0x0000000145490220
    void* p00;
};
struct Function_14546A890_2
{
    Function_14546A890_2(Handler_14546A890_2);   // 0x0000000145471EA0
    ~Function_14546A890_2();   // 0x0000000145498150
    long long a00[5];
};
struct Handler_14546A890_3
{
    Handler_14546A890_3(Service2_14546A890*);   // 0x0000000145491120
    void* p00;
};
struct Function_14546A890_3
{
    Function_14546A890_3(Handler_14546A890_3);   // 0x0000000145473E40
    ~Function_14546A890_3();   // 0x0000000145498270
    long long a00[5];
};
struct Handler_14546A890_4
{
    Handler_14546A890_4(Service2_14546A890*);   // 0x00000001454914B0
    void* p00;
};
struct Function_14546A890_4
{
    Function_14546A890_4(Handler_14546A890_4);   // 0x0000000145474990
    ~Function_14546A890_4();   // 0x00000001454982D0
    long long a00[5];
};
struct Handler_14546A890_5
{
    Handler_14546A890_5(Service2_14546A890*);   // 0x0000000145491210
    void* p00;
};
struct Function_14546A890_5
{
    Function_14546A890_5(Handler_14546A890_5);   // 0x0000000145474360
    ~Function_14546A890_5();   // 0x00000001454982A0
    long long a00[5];
};
struct Handler_14546A890_6
{
    Handler_14546A890_6(Service2_14546A890*);   // 0x000000014548F4A0
    void* p00;
};
struct Function_14546A890_6
{
    Function_14546A890_6(Handler_14546A890_6);   // 0x0000000145470850
    ~Function_14546A890_6();   // 0x0000000145498240
    long long a00[5];
};
struct Handler_14546A890_7
{
    Handler_14546A890_7(Service2_14546A890*);   // 0x00000001454906D0
    void* p00;
};
struct Function_14546A890_7
{
    Function_14546A890_7(Handler_14546A890_7);   // 0x0000000145472910
    ~Function_14546A890_7();   // 0x00000001454981B0
    long long a00[5];
};
struct Method_14546A890
{
    Method_14546A890(int, unsigned int, const String_14546A890&);   // 0x000000014537D9C0
    ~Method_14546A890();   // 0x00000001451B5FE0
    void sub_00000001454837F0(Connection_14546A890*, const Function_14546A890_2&);   // 0x00000001454837F0
    void sub_00000001454839F0(Connection_14546A890*, const Function_14546A890_0&);   // 0x00000001454839F0
    void sub_0000000145483BF0(Connection_14546A890*, const Function_14546A890_7&);   // 0x0000000145483BF0
    void sub_0000000145483DF0(Connection_14546A890*, const Function_14546A890_1&);   // 0x0000000145483DF0
    void sub_0000000145483FF0(Connection_14546A890*, const Function_14546A890_6&);   // 0x0000000145483FF0
    void sub_00000001454841F0(Connection_14546A890*, const Function_14546A890_3&);   // 0x00000001454841F0
    void sub_00000001454843F0(Connection_14546A890*, const Function_14546A890_5&);   // 0x00000001454843F0
    void sub_00000001454845F0(Connection_14546A890*, const Function_14546A890_4&);   // 0x00000001454845F0
    long long a00[37];
};
struct Connection_14546A890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14546A890&);
    virtual void vf4();
    virtual void vf5(const Method_14546A890&);
};
struct Id_14546A890
{
    Id_14546A890();   // 0x0000000145495240
    int n00;                            // 0x00
};
struct Service2_14546A890 : Id_14546A890
{
    Service2_14546A890(Connection_14546A890* pConnection);
    virtual void Slot0();   // 0x00000001454A3020
    Connection_14546A890* p10;                // 0x10
};

// 0x000000014546A890
Service2_14546A890::Service2_14546A890(Connection_14546A890* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_14546A890{ n00, "character", "classic.protocol.external.v1.character.Character", "", false });
    {
    Method_14546A890 tMethod0{ n00, 0x43afeb5, "CreateCharacter" };
    {
    Handler_14546A890_0 tHandler0(this);
    Function_14546A890_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454839F0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_14546A890 tMethod1{ n00, 0xa1d52098, "DeleteCharacter" };
    {
    Handler_14546A890_1 tHandler1(this);
    Function_14546A890_1 tFunction1(tHandler1);
    tMethod1.sub_0000000145483DF0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
    {
    Method_14546A890 tMethod2{ n00, 0xb0a7dad2, "ConvertCharacter" };
    {
    Handler_14546A890_2 tHandler2(this);
    Function_14546A890_2 tFunction2(tHandler2);
    tMethod2.sub_00000001454837F0(p10, tFunction2);
    }
    p10->vf5(tMethod2);
    }
    {
    Method_14546A890 tMethod3{ n00, 0x47821811, "ReadCharacterList" };
    {
    Handler_14546A890_3 tHandler3(this);
    Function_14546A890_3 tFunction3(tHandler3);
    tMethod3.sub_00000001454841F0(p10, tFunction3);
    }
    p10->vf5(tMethod3);
    }
    {
    Method_14546A890 tMethod4{ n00, 0x6a706ac6, "UseCharacter" };
    {
    Handler_14546A890_4 tHandler4(this);
    Function_14546A890_4 tFunction4(tHandler4);
    tMethod4.sub_00000001454845F0(p10, tFunction4);
    }
    p10->vf5(tMethod4);
    }
    {
    Method_14546A890 tMethod5{ n00, 0x9486951e, "SetCharacterName" };
    {
    Handler_14546A890_5 tHandler5(this);
    Function_14546A890_5 tFunction5(tHandler5);
    tMethod5.sub_00000001454843F0(p10, tFunction5);
    }
    p10->vf5(tMethod5);
    }
    {
    Method_14546A890 tMethod6{ n00, 0x7837a6d8, "ListCharacterTemplates" };
    {
    Handler_14546A890_6 tHandler6(this);
    Function_14546A890_6 tFunction6(tHandler6);
    tMethod6.sub_0000000145483FF0(p10, tFunction6);
    }
    p10->vf5(tMethod6);
    }
    {
    Method_14546A890 tMethod7{ n00, 0x8824eb37, "CreateCharactersFromTemplates" };
    {
    Handler_14546A890_7 tHandler7(this);
    Function_14546A890_7 tFunction7(tHandler7);
    tMethod7.sub_0000000145483BF0(p10, tFunction7);
    }
    p10->vf5(tMethod7);
    }
}
