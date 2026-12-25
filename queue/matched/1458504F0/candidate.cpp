// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1458504F0
{
    Allocator_1458504F0();   // 0x0000000140335370
};
struct String_1458504F0
{
    String_1458504F0(const char*, const Allocator_1458504F0& = Allocator_1458504F0());   // 0x00000001403353E0
    ~String_1458504F0();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1458504F0
{
    ~Service_1458504F0();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1458504F0 t08;                     // 0x08
    String_1458504F0 t30;                     // 0x30
    String_1458504F0 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1458504F0;
struct Connection_1458504F0;
struct Handler_1458504F0_0
{
    Handler_1458504F0_0(Service2_1458504F0*);   // 0x0000000145859390
    void* p00;
};
struct Function_1458504F0_0
{
    Function_1458504F0_0(Handler_1458504F0_0);   // 0x00000001458522D0
    ~Function_1458504F0_0();   // 0x000000014585B260
    long long a00[5];
};
struct Handler_1458504F0_1
{
    Handler_1458504F0_1(Service2_1458504F0*);   // 0x0000000145859870
    void* p00;
};
struct Function_1458504F0_1
{
    Function_1458504F0_1(Handler_1458504F0_1);   // 0x0000000145852D40
    ~Function_1458504F0_1();   // 0x000000014585B290
    long long a00[5];
};
struct Method_1458504F0
{
    Method_1458504F0(int, unsigned int, const String_1458504F0&);   // 0x000000014537D9C0
    ~Method_1458504F0();   // 0x00000001451B5FE0
    void sub_00000001458565A0(Connection_1458504F0*, const Function_1458504F0_0&);   // 0x00000001458565A0
    void sub_00000001458567A0(Connection_1458504F0*, const Function_1458504F0_1&);   // 0x00000001458567A0
    long long a00[37];
};
struct Connection_1458504F0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1458504F0&);
    virtual void vf4();
    virtual void vf5(const Method_1458504F0&);
};
struct Id_1458504F0
{
    Id_1458504F0();   // 0x000000014585A730
    int n00;                            // 0x00
};
struct Service2_1458504F0 : Id_1458504F0
{
    Service2_1458504F0(Connection_1458504F0* pConnection);
    virtual void Slot0();   // 0x000000014585D9E0
    Connection_1458504F0* p10;                // 0x10
};

// 0x00000001458504F0
Service2_1458504F0::Service2_1458504F0(Connection_1458504F0* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1458504F0{ n00, "chat", "classic.protocol.local.v1.chat.Chat", "", false });
    {
    Method_1458504F0 tMethod0{ n00, 0xa7c3387c, "ChannelMessage" };
    {
    Handler_1458504F0_0 tHandler0(this);
    Function_1458504F0_0 tFunction0(tHandler0);
    tMethod0.sub_00000001458565A0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
    }
    {
    Method_1458504F0 tMethod1{ n00, 0x4414b87d, "WhisperMessage" };
    {
    Handler_1458504F0_1 tHandler1(this);
    Function_1458504F0_1 tFunction1(tHandler1);
    tMethod1.sub_00000001458567A0(p10, tFunction1);
    }
    p10->vf5(tMethod1);
    }
}
