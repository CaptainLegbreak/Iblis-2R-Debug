// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_14584FE90
{
    Allocator_14584FE90();   // 0x0000000140335370
};
struct String_14584FE90
{
    String_14584FE90(const char*, const Allocator_14584FE90& = Allocator_14584FE90());   // 0x00000001403353E0
    ~String_14584FE90();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_14584FE90
{
    ~Service_14584FE90();   // 0x000000014537E370
    int n00;                            // 0x00
    String_14584FE90 t08;                     // 0x08
    String_14584FE90 t30;                     // 0x30
    String_14584FE90 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_14584FE90
{
    Method_14584FE90(int, unsigned int, const String_14584FE90&);   // 0x000000014537D9C0
    ~Method_14584FE90();   // 0x00000001451B5FE0
    void sub_00000001458569A0();   // 0x00000001458569A0
    void sub_0000000145856AB0();   // 0x0000000145856AB0
    long long a00[37];
};
struct Connection_14584FE90
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_14584FE90&);
    virtual void vf4(const Method_14584FE90&);
};
struct Id_14584FE90
{
    Id_14584FE90();   // 0x000000014585A730
    int n00;                            // 0x00
};
struct Proxy_14584FE90 : Id_14584FE90
{
    Proxy_14584FE90(Connection_14584FE90* pConnection);
    Connection_14584FE90* p08;                // 0x08
};

// 0x000000014584FE90
Proxy_14584FE90::Proxy_14584FE90(Connection_14584FE90* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_14584FE90{ n00, "chat", "classic.protocol.local.v1.chat.Chat", "", false });
    {
    Method_14584FE90 tMethod0{ n00, 0xa7c3387c, "ChannelMessage" };
    tMethod0.sub_00000001458569A0();
    p08->vf4(tMethod0);
    }
    {
    Method_14584FE90 tMethod1{ n00, 0x4414b87d, "WhisperMessage" };
    tMethod1.sub_0000000145856AB0();
    p08->vf4(tMethod1);
    }
}
