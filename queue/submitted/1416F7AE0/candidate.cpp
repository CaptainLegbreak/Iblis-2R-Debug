// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416F7AA0;
struct Object_1416F7AE0;
struct Object_1416F7AE0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1416F7AA0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

extern char g_000000014ADCA8A0[];   // 0x000000014ADCA8A0
extern char g_000000014ADCE4B8[];   // 0x000000014ADCE4B8
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
bool sub_0000000141133560(void*, int);   // 0x0000000141133560
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001416F7AA0(Object_1416F7AA0*);   // 0x00000001416F7AA0
void* sub_00000001416F8FB0(void*);   // 0x00000001416F8FB0
void* sub_00000001416FA6B0(void*, void*);   // 0x00000001416FA6B0
bool sub_00000001416FA930(void*);   // 0x00000001416FA930
void sub_00000001416FACD0(void*, void*, void*, void*);   // 0x00000001416FACD0
void sub_00000001416FD060(void*, void*);   // 0x00000001416FD060
void sub_0000000141701420(void*);   // 0x0000000141701420

// 0x00000001416F7AE0
void sub_00000001416F7AE0(Object_1416F7AA0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001416FA930(&pArg1->nE8))
    {
        void* pLocal1 = &pArg1->nE8;
        sub_00000001416FACD0(pLocal1, pArg2, pArg3, sub_00000001416F7360(pArg1));
    }
    if (sub_000000014033AD00(g_000000014ADCE4B8))
    {
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\D2EntitySystem.cpp"
        D2_ASSERT_TEXT(sub_00000001416F7AA0(pArg1), "IsThreadSafeForRegistry()");
        void* pLocal2 = sub_00000001416F7360(pArg1);
        void* pLocal3 = pArg3;
        int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
        for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            int* pLocal6 = pLocal4;
            if (sub_0000000141133560(pLocal2, *pLocal6))
                sub_000000014109B230(pLocal2, *pLocal6);
        }
        sub_0000000141701420(sub_000000014110FC10(pArg2));
        return;
    }
    Object_1416F7AE0* pLocal7 = (Object_1416F7AE0*)sub_00000001416F8FB0(g_000000014ADCA8A0);
    Object_1416F7AE0* pLocal8 = pLocal7;
    sub_00000001416FD060(pLocal8, pArg3);
    sub_00000001416FA6B0(&pLocal7->n18, pArg2);
}
