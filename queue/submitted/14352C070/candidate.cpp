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
struct Object_14352C070;
struct Object_14352C070_1;
struct Object_14352C070
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x737];
    void* p9F8;                         // 0x9F8
};
struct Object_14352C070_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x13];
    unsigned char n1C;                  // 0x1C
};
struct Interface_14352C070
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*, int, void*);
};

int sub_00000001434DD230(int, int);   // 0x00000001434DD230
int sub_00000001434DED90(int, int);   // 0x00000001434DED90
unsigned char sub_0000000143563520(Object_143563520_1**, Object_143563520*, void*, unsigned char);   // 0x0000000143563520
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014352C070
unsigned char sub_000000014352C070(Object_14352C070* pArg1, void* pArg2, Object_14352C070_1* pArg3, int nArg4)
{
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp"
    if (!BC_VERIFY_VALUE(pArg1, "tact"))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\instance.cpp", 561, "Unable to acquire file path meta data. Invalid tact instance.");
        }
        return 3;
    }
    E8 nLocal1 = (E8)sub_0000000143563520((Object_143563520_1**)(&pArg1->n2C0), (Object_143563520*)pArg2, &pArg3->n08, 1);
    if (nLocal1 != E8())
    {
        if (nLocal1 == (E8)6)
        {
            pArg3->n00 = 0;
            return 0;
        }
        return (unsigned char)nLocal1;
    }
    pArg3->n00 = sub_00000001434DED90(nArg4, 1);
    if (sub_00000001434DD230(nArg4, 2) == 2)
    {
        return (unsigned char)((Interface_14352C070*)pArg1->p9F8)->vf8(&pArg3->n1C, 1, pArg3);
    }
    return 0;
}
