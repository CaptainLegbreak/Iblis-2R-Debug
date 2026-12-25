// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140D7E850_1;
struct Object_140DF9660;
struct Object_140DF9660_1;
struct Object_140DF9660_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DF9660
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* sub_0000000140D7E850(Object_140D7E850_1*);   // 0x0000000140D7E850
int sub_0000000140DF9530(void*, short, void*, void*);   // 0x0000000140DF9530
void* sub_0000000140E00F20(void*);   // 0x0000000140E00F20
bool sub_0000000140E01080(void*);   // 0x0000000140E01080
void sub_0000000140E01510(void*, void*);   // 0x0000000140E01510

// 0x0000000140DF9660
void sub_0000000140DF9660(Object_140D7E850_1* pArg1, unsigned short nArg2, Object_140DF9660* pArg3)
{
    if (!sub_0000000140E01080(&pArg3->n18))
        return;
    D2SeedStrc* pLocal1 = (D2SeedStrc*)sub_0000000140D7E850(pArg1);
    int nLocal2;
    int nLocal3;
    int nLocal4 = sub_0000000140DF9530(pArg1, nArg2, &nLocal3, &nLocal2);
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(nLocal4 != -1, "LastOffset != -1");
    int nLocal5 = nLocal3;
    void* pLocal6 = &pArg3->n18;
    sub_0000000140E01510(pLocal6, (void*)69);
    Object_140DF9660_1* pLocal7 = (Object_140DF9660_1*)sub_0000000140E00F20(&pArg3->n18);
    while (nLocal5 <= nLocal2)
    {
        int nLocal8 = nLocal5 - nLocal3;
        if (nLocal8 >= nLocal4)
            break;
        pLocal7[nLocal8].n00 = (short)(nLocal8 + nLocal3);
        pLocal7[nLocal8].n04 = SEED_RollRandomNumber(pLocal1);
        pLocal7[nLocal8].n08 = 0;
        pLocal7[nLocal8].n0C = 0;
        ++nLocal5;
    }
    for (int nLocal9 = 0; nLocal9 < 10; ++nLocal9)
    {
        int nLocal10 = sub_0000000140491090(pLocal1, nLocal4);
        int nLocal11 = nLocal10;
        while (pLocal7[nLocal10].n0C != 0 || pLocal7[nLocal10].n08 != 0)
        {
            ++nLocal10;
            if (nLocal10 >= nLocal4)
                nLocal10 = 0;
            if (nLocal10 == nLocal11)
                return;
        }
        pLocal7[nLocal10].n0C = 1;
    }
}
