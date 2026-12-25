// The server side of a protobuf service: it registers the service and its methods with the connection.
// iblis: std:c++17
struct Allocator_1454BB570
{
    Allocator_1454BB570();   // 0x0000000140335370
};
struct String_1454BB570
{
    String_1454BB570(const char*, const Allocator_1454BB570& = Allocator_1454BB570());   // 0x00000001403353E0
    ~String_1454BB570();   // 0x0000000140335510
    char* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char a18[16];                       // 0x18
};
struct Service_1454BB570
{
    ~Service_1454BB570();   // 0x000000014537E370
    int n00;                            // 0x00
    String_1454BB570 t08;                     // 0x08
    String_1454BB570 t30;                     // 0x30
    String_1454BB570 t58;                     // 0x58
    bool b80;                           // 0x80
};
struct Service2_1454BB570;
struct Connection_1454BB570;
struct Handler_1454BB570_0
{
    Handler_1454BB570_0(Service2_1454BB570*);   // 0x00000001454BFD10
    void* p00;
};
struct Function_1454BB570_0
{
    Function_1454BB570_0(Handler_1454BB570_0);   // 0x00000001454BCBF0
    ~Function_1454BB570_0();   // 0x00000001454C07B0
    long long a00[5];
};
struct Method_1454BB570
{
    Method_1454BB570(int, unsigned int, const String_1454BB570&);   // 0x000000014537D9C0
    ~Method_1454BB570();   // 0x00000001451B5FE0
    void sub_00000001454BE4B0(Connection_1454BB570*, const Function_1454BB570_0&);   // 0x00000001454BE4B0
    long long a00[37];
};
struct Connection_1454BB570
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Service_1454BB570&);
    virtual void vf4();
    virtual void vf5(const Method_1454BB570&);
};
struct Id_1454BB570
{
    Id_1454BB570();   // 0x00000001454C0280
    int n00;                            // 0x00
};
struct Service2_1454BB570 : Id_1454BB570
{
    Service2_1454BB570(Connection_1454BB570* pConnection);
    virtual void Slot0();   // 0x00000001454C19B0
    Connection_1454BB570* p10;                // 0x10
};

// 0x00000001454BB570
Service2_1454BB570::Service2_1454BB570(Connection_1454BB570* pConnection)
    : p10(pConnection)
{
    p10->vf3(Service_1454BB570{ n00, "csreport", "classic.protocol.external.v1.cs_report.CsReport", "", false });
    Method_1454BB570 tMethod0{ n00, 0x147f64a6, "ReportPlayer" };
    {
    Handler_1454BB570_0 tHandler0(this);
    Function_1454BB570_0 tFunction0(tHandler0);
    tMethod0.sub_00000001454BE4B0(p10, tFunction0);
    }
    p10->vf5(tMethod0);
}
