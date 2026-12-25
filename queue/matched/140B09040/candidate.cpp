// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B09040;
struct Object_140B09040_1;
struct Object_140B09040
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
};
struct Object_140B09040_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};

int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_0000000140A66420(unsigned int, unsigned int, void*, void*);   // 0x0000000140A66420

// 0x0000000140B09040
int sub_0000000140B09040(Object_140B09040* pArg1)
{
    if (pArg1->n00 == pArg1->n04 && pArg1->n02 == pArg1->n06)
    {
        pArg1->n08 = 0;
        pArg1->n0C = 0;
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        pArg1->n18 = 0;
        return 1;
    }
    Object_140B09040_1 tLocal1;
    sub_0000000140A66420(*(int*)((char*)pArg1 + 0), *(int*)((char*)pArg1 + 4), &pArg1->n08, &tLocal1);
    pArg1->n1C = tLocal1.n00;
    if (pArg1->n20 & 512)
    {
        pArg1->n1C = (unsigned char)(pArg1->n1C + 32 & 63);
    }
    int nLocal2 = pArg1->n08 * pArg1->n18 >> 8;
    int nLocal3 = pArg1->n0C * pArg1->n18 >> 8;
    pArg1->n10 = nLocal2;
    pArg1->n14 = nLocal3;
    int nLocal5 = ((int)(sub_000000014041DF40(nLocal2))) > sub_000000014041DF40(nLocal3) ? sub_000000014041DF40(nLocal2) : sub_000000014041DF40(nLocal3);
#line 433 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathUtil.cpp"
    D2_ASSERT_TEXT(nLocal5 < 0x200000, "nMaxVel < (32 << GAME_FIXED_SHIFT)");
    int nLocal6 = sub_000000014041DF40(nLocal2);
    int nLocal7 = sub_000000014041DF40(pArg1->n00 - pArg1->n04) << 16;
    int nLocal8 = sub_000000014041DF40(nLocal3);
    int nLocal9 = sub_000000014041DF40(pArg1->n02 - pArg1->n06) << 16;
    int nLocal10 = nLocal6 <= nLocal7 || nLocal8 <= nLocal9;
    return nLocal10;
}
