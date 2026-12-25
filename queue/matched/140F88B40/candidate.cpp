// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_140618580;
struct Object_140618580_1;
struct Object_140F8AD40;
struct Object_140F8AD40_1;
struct Object_140F8AE60;
struct Object_140F8AFE0;
struct Object_140F88B40;
struct Object_140F88B40_1;
struct Object_140F88B40_2;
struct Object_140F88B40_2;
struct Object_140F88B40_4;
struct Object_140F88B40_5;
struct Object_140F88B40_6;
struct Object_140F88B40_7;
struct Object_140F88B40_8;
struct Object_140F88B40_9;
struct Object_140F88B40_5
{
    long long _unk0x00[8];
};
struct Object_140F88B40_8
{
    long long _unk0x00[15];
};
struct Object_140F88B40
{
    char _unk0x00[0x748];
    Object_140F88B40_5 a748[80];
    int n1B48;                          // 0x1B48
    char _unk0x1B4C[0x4];
    Object_140F88B40_8 a1B50[20];
    int n24B0;                          // 0x24B0
};
struct Object_140F88B40_1
{
    int n00;                            // 0x00
};
struct Object_140F88B40_2
{
    void* _unk0x00[3];
};
struct Object_140F88B40_4
{
    void* _unk0x00[24];
};
struct Object_140F88B40_6
{
    long long _unk0x00[4];
};
struct Object_140F88B40_7
{
    long long _unk0x00[24];
};
struct Object_140F88B40_9
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000145D93540[];   // 0x0000000145D93540
extern char g_000000014A89DD80[];   // 0x000000014A89DD80
extern char g_000000014A89E020[];   // 0x000000014A89E020
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140426320(void*, void*);   // 0x0000000140426320
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void* sub_0000000140F8AD40(Object_140F8AD40*, Object_140F8AD40_1*);   // 0x0000000140F8AD40
void* sub_0000000140F8AE60(Object_140F8AE60*, void*);   // 0x0000000140F8AE60
void* sub_0000000140F8AFE0(Object_140F8AFE0*, void*);   // 0x0000000140F8AFE0
void sub_0000000140F8C370(void*);   // 0x0000000140F8C370
void sub_0000000140F8C490(void*);   // 0x0000000140F8C490
void sub_0000000140F8DDE0(void*, void*);   // 0x0000000140F8DDE0
void sub_0000000140F8DEA0(void*, void*);   // 0x0000000140F8DEA0

// 0x0000000140F88B40
void sub_0000000140F88B40(Object_140F88B40* pArg1)
{
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\SpriteColoringHelper.cpp"
    D2_ASSERT_TEXT(pArg1->n1B48 < 80, "m_colorRangeOverrideCount < MaxColorRangeOverrides");
    sub_0000000140F8C370(g_000000014A89E020);
    int nLocal1 = ((Object_140F88B40_1*)sub_0000000140618580((Object_140618580*)(&pArg1->n1B48), (Object_140618580_1*)"P"))->n00;
    sub_0000000140F8DDE0(g_000000014A89E020, (void*)(long long)nLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        Object_140F88B40_2 tLocal3;
        tLocal3 = *(Object_140F88B40_2*)((char*)pArg1 + 1904 + (long long)nLocal2 * 64);
        Object_140F88B40_4 tLocal4;
        sub_0000000140426320(&tLocal4, &pArg1->a748[nLocal2]);
        *(Object_140F88B40_2*)sub_0000000140F8AE60((Object_140F8AE60*)g_000000014A89E020, &tLocal4) = tLocal3;
        FreeBuffer(*(Buffer*)(&tLocal4));
    }
#line 95 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\SpriteColoringHelper.cpp"
    D2_ASSERT_TEXT(pArg1->n24B0 < 20, "m_colorTransformOverrideCount < MaxColorTransformOverrides");
    nLocal1 = ((Object_140F88B40_1*)sub_0000000140618580((Object_140618580*)(&pArg1->n24B0), (Object_140618580_1*)g_0000000145D93540))->n00;
    int nLocal5 = 0;
    for (; nLocal5 < 21; ++nLocal5)
    {
        sub_0000000140F8C490((Object_140F88B40_6*)g_000000014A89DD80 + nLocal5);
        void* pLocal6 = (Object_140F88B40_6*)g_000000014A89DD80 + nLocal5;
        sub_0000000140F8DEA0(pLocal6, (void*)(long long)nLocal1);
    }
    int nLocal7 = 0;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        void* pLocal8 = (Object_140F88B40_6*)g_000000014A89DD80 + *(int*)((char*)pArg1 + (long long)nLocal7 * 120 + 7032);
        Object_140F88B40_7 tLocal9;
        sub_0000000140426320(&tLocal9, &pArg1->a1B50[nLocal7]);
        sub_0000000140F8AD40((Object_140F8AD40*)sub_0000000140F8AFE0((Object_140F8AFE0*)pLocal8, &tLocal9), (Object_140F8AD40_1*)(&((Object_140F88B40_9*)((char*)pArg1 + 7040 + (long long)nLocal7 * 120))->n00));
        FreeBuffer(*(Buffer*)(&tLocal9));
    }
}
