// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;
struct Object_1437A4EA0;
struct Object_1437A4EA0_1;
struct Object_1437A4EA0
{
    void* p00;                          // 0x00
};
struct Object_1437A4EA0_1
{
    Object_1437A4EA0* p00;              // 0x00
};

struct Static_149AEF458
{
    void* m00;
    int m08;
};
extern char g_0000000149AEF438[];   // 0x0000000149AEF438
bool D2_ReportAssert(D2DetailedAssertSite*);   // 0x0000000140335770

// 0x00000001437A4EA0
bool sub_00000001437A4EA0(Object_1437A4EA0_1* pArg1, ...)
{
    static Static_149AEF458 s_t149AEF458 = { pArg1->p00->p00, 1 };
    return D2_ReportAssert((D2DetailedAssertSite*)g_0000000149AEF438);
}
