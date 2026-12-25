// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B144E0;
struct Object_144B16B80;
struct Object_144B16BA0;
struct Object_144B32430;
struct Object_144B36B20;
struct Object_144B144E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xEF];
    unsigned char n110;                     // 0x110
};

void* sub_00000001430C33D0(void*, void*);   // 0x00000001430C33D0
bool sub_0000000144B16B80(Object_144B16B80*);   // 0x0000000144B16B80
bool sub_0000000144B16BA0(Object_144B16BA0*);   // 0x0000000144B16BA0
int sub_0000000144B16BC0(void*);   // 0x0000000144B16BC0
void* sub_0000000144B32150(Object_144B32430*, void*, void*);   // 0x0000000144B32150
void* sub_0000000144B32410(void*);   // 0x0000000144B32410
void* sub_0000000144B36B20(Object_144B36B20*, void*, int);   // 0x0000000144B36B20
void* sub_0000000144B39E00();   // 0x0000000144B39E00

// 0x0000000144B144E0
void* sub_0000000144B144E0(Object_144B144E0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    pArg1->p00 = sub_0000000144B39E00();
    pArg1->p08 = pArg1->p00;
    pArg1->n10 = 0;
    pArg1->f14 = 1.0f;
    pArg1->f18 = 0.0f;
    Object_144B32430* pLocal1 = (Object_144B32430*)(&pArg1->n20);
    sub_0000000144B32150(pLocal1, pArg2, pArg3);
    Object_144B36B20* pLocal2 = (Object_144B36B20*)(&pArg1->n110);
    sub_0000000144B36B20(pLocal2, pArg3, nArg4);
    int nLocal3 = 100;
    nArg4 = *(int*)sub_00000001430C33D0(&nLocal3, &nArg4);
    pArg1->f14 = 1.0f - (float)(unsigned int)nArg4 / 1e+02f;
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_metering.cpp"
    D2_ASSERT_TEXT(pArg1->f14 >= 0.0f && 1.0f >= pArg1->f14, "m_incomeRateScaleFactor >= 0.0f && m_incomeRateScaleFactor <= 1.0f");
    if (sub_0000000144B16B80((Object_144B16B80*)sub_0000000144B32410(&pArg1->n20)))
        pArg1->f18 = (float)(unsigned int)sub_0000000144B16BC0(sub_0000000144B32410(&pArg1->n20)) * pArg1->f14;
    if (!sub_0000000144B16BA0((Object_144B16BA0*)sub_0000000144B32410(&pArg1->n20)))
        pArg1->n10 = 1;
    return pArg1;
}
