// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419FBDB0;
struct Object_1419FB8E0;
struct Object_1419FB8E0_1;
struct Object_1419FB8E0
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    int n114;                           // 0x114
    short n118;                         // 0x118
    char _unk0x11A[0x6];
    void* p120;                         // 0x120
};
struct Object_1419FB8E0_1
{
    short n00;                          // 0x00
};

void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
void sub_00000001419FBDB0(Object_1419FBDB0*);   // 0x00000001419FBDB0

// 0x00000001419FB8E0
int sub_00000001419FB8E0(Object_1419FB8E0* pArg1)
{
    int nLocal1 = -1;
    sub_00000001419FBDB0((Object_1419FBDB0*)pArg1);
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\DataArrays.cpp"
    D2_ASSERT_TEXT(pArg1->n108, "lptDataArray->fValid");
    int nLocal2 = pArg1->n10C;
    Object_1419FB8E0_1* pLocal3 = (Object_1419FB8E0_1*)((long long)(nLocal2 * pArg1->n104) + (long long)pArg1->p120);
    for (; nLocal2 < pArg1->n100; ++nLocal2, pLocal3 = (Object_1419FB8E0_1*)(&((char*)pLocal3)[pArg1->n104]))
    {
        if (!pLocal3->n00)
        {
            sub_0000000140539030((long long)pLocal3, (long long)pArg1->n104);
            alignas(2) unsigned short nLocal4 = (unsigned short)pArg1->n118;
            ++pArg1->n118;
            pLocal3->n00 = (short)nLocal4;
            if (!pArg1->n118)
            {
                pArg1->n118 = -32768;
            }
            ++pArg1->n114;
            pArg1->n10C = nLocal2 + 1;
            if (pArg1->n110 < nLocal2)
            {
                pArg1->n110 = nLocal2;
            }
            nLocal1 = nLocal2 << 16 | pLocal3->n00 & 0xFFFF;
            break;
        }
    }
    return nLocal1;
}
