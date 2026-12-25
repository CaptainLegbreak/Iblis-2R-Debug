// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DetailedAssertSite;
struct Object_1435121B0;
struct Object_1435121B0
{
    void* p00;                          // 0x00
};

struct Static_149AC5228
{
    void* m00;
    int m08;
};
extern char g_0000000149AC5208[];   // 0x0000000149AC5208
bool D2_ReportAssert(D2DetailedAssertSite*);   // 0x0000000140335770

// 0x00000001435121B0
bool sub_00000001435121B0(Object_1435121B0* pArg1, ...)
{
    static Static_149AC5228 s_t149AC5228 = { pArg1->p00, 1 };
    return D2_ReportAssert((D2DetailedAssertSite*)g_0000000149AC5208);
}
