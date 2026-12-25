// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;
struct Object_1436203B0;
struct Object_1436203B0
{
    void* p00;                          // 0x00
};

struct Static_149AD5678
{
    void* m00;
    int m08;
};
extern char g_0000000149AD5658[];   // 0x0000000149AD5658
bool D2_ReportAssert(D2DetailedAssertSite*);   // 0x0000000140335770

// 0x00000001436203B0
bool sub_00000001436203B0(Object_1436203B0* pArg1, ...)
{
    static Static_149AD5678 s_t149AD5678 = { pArg1->p00, 0 };
    return D2_ReportAssert((D2DetailedAssertSite*)g_0000000149AD5658);
}
