// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Object_143563520;
struct Object_143563520_1;
struct Object_14352C420;
struct Object_14352C420_1;
struct Object_14352C420
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x737];
    void* p9F8;                         // 0x9F8
};
struct Object_14352C420_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2B];
};
struct Interface_14352C420
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
};

unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352C420
unsigned char sub_000000014352C420(Object_14352C420* pArg1, void* pArg2)
{
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFY_VALUE(pArg1, "tact"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 626, "Unable to check file residency. Invalid tact instance.");
        }
        return 3;
    }
    Object_14352C420_1 tLocal2;
    E8 nLocal1 = (E8)sub_0000000143563520((Object_143563520_1**)(&pArg1->n2C0), (Object_143563520*)pArg2, &tLocal2, 1);
    if (nLocal1 != E8())
    {
        return (unsigned char)nLocal1;
    }
    unsigned char nLocal3 = (unsigned char)((Interface_14352C420*)pArg1->p9F8)->vf3(&tLocal2.n14);
    return nLocal3 ? (unsigned char)0 : (unsigned char)7;
}
