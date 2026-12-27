// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct Object_140A0A230_1;
struct ROOM;
struct Object_140A0A420_1;
struct Object_140A0A420_2;
struct Object_140A0A420_3;
struct Object_140A0A420_4;
struct Object_140A0A420_5;
struct Object_140A0A420_6;
struct D2DrlgActStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140A0A420_1
{
    int _unk0x00[3];
};
struct Object_140A0A420_2
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    int n34;                            // 0x34
};
struct Object_140A0A420_3
{
    int _unk0x00[3];
};
struct Object_140A0A420_4
{
    int _unk0x00[3];
};
struct Object_140A0A420_5
{
    int n00;                            // 0x00
};
struct Object_140A0A420_6
{
    int n00;                            // 0x00
};

extern Object_140A0A230_1 g_000000014999D290[];   // 0x000000014999D290
extern char g_000000014999D2E0[];   // 0x000000014999D2E0
extern Object_140A0A230_1 g_000000014999D330[];   // 0x000000014999D330
void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A0A230(unsigned char, D2DrlgActStrc*, ROOM*, int, int, int);   // 0x0000000140A0A230
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A0A420
void sub_0000000140A0A420(unsigned char nArg1, D2DrlgActStrc* pArg2, void* pArg3, int nArg4, float fArg5, int nArg6)
{
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp"
    D2_ASSERT_TEXT(fArg5 >= 0.0f && 1.0f >= fArg5, "progress >= 0.0f && progress <= 1.0f");
    Object_140A0A420_2* ptEnv = (Object_140A0A420_2*)sub_000000014090D9B0(pArg2);
#line 657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Environment\\Env.cpp"
    D2_ASSERT_TEXT(ptEnv, "ptEnv");
    int nLocal2 = nArg4 + 1;
    if ((long long)nLocal2 == 6)
    {
        nLocal2 = 0;
    }
    Object_140A0A420_6* pLocal3;
    Object_140A0A420_5* pLocal4;
    if (pArg2->n20 == 3)
    {
        pLocal3 = (Object_140A0A420_6*)((Object_140A0A420_1*)g_000000014999D2E0 + nArg4);
        pLocal4 = (Object_140A0A420_5*)((Object_140A0A420_1*)g_000000014999D2E0 + nLocal2);
    }
    else
    {
        if (!ptEnv->n34)
        {
            pLocal3 = (Object_140A0A420_6*)((Object_140A0A420_3*)g_000000014999D290 + nArg4);
            pLocal4 = (Object_140A0A420_5*)((Object_140A0A420_3*)g_000000014999D290 + nLocal2);
        }
        else
        {
            pLocal3 = (Object_140A0A420_6*)((Object_140A0A420_4*)g_000000014999D330 + nArg4);
            pLocal4 = (Object_140A0A420_5*)((Object_140A0A420_4*)g_000000014999D330 + nLocal2);
        }
    }
    int nLocal5 = pLocal4->n00 * ptEnv->n2C;
    int nLocal6 = pLocal3->n00 * ptEnv->n2C;
    int nLocal7 = (int)((float)(nLocal5 - nLocal6) * fArg5);
    sub_0000000140A0A230(nArg1, (D2DrlgActStrc*)pArg2, (ROOM*)pArg3, nArg4, nLocal7, nArg6);
}
