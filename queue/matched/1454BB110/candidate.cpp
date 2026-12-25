// The proxy of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454BB110
{
    Allocator_1454BB110();   // 0x0000000140335370
};
struct String_1454BB110
{
    String_1454BB110(const char*, const Allocator_1454BB110& = Allocator_1454BB110());   // 0x00000001403353E0
    ~String_1454BB110();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454BB110
{
    ~Service_1454BB110();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454BB110 t08;                     // 0x08
    String_1454BB110 t30;                     // 0x30
    String_1454BB110 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Method_1454BB110
{
    Method_1454BB110(int, unsigned int, const String_1454BB110&);   // 0x000000014537D9C0
    ~Method_1454BB110();   // 0x00000001451B5FE0
    void sub_00000001454BE6B0();   // 0x00000001454BE6B0
    long long a00[37];
};
struct Connection_1454BB110
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454BB110&);
    virtual void vf4(const Method_1454BB110&);
};
struct Id_1454BB110
{
    Id_1454BB110();   // 0x00000001454C0280
    int n00;                            // 0x00
};
struct Proxy_1454BB110 : Id_1454BB110
{
    Proxy_1454BB110(Connection_1454BB110* pConnection);
    Connection_1454BB110* p08;                // 0x08
};

// 0x00000001454BB110
Proxy_1454BB110::Proxy_1454BB110(Connection_1454BB110* pConnection)
    : p08(pConnection)
{
    p08->vf3(Service_1454BB110{ n00, "csreport", "classic.protocol.external.v1.cs_report.CsReport", "", false });
    Method_1454BB110 tMethod0{ n00, 0x147f64a6, "ReportPlayer" };
    tMethod0.sub_00000001454BE6B0();
    p08->vf4(tMethod0);
}
