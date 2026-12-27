// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2DataTablesStrc;
struct UNIT;
struct D2GameStrc;
struct Object_140C656A0_1;
struct Object_140C656A0_2;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140C656A0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C656A0_1
{
    Object_140C656A0_2 a00[64];
};
struct D2DataTablesStrc
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};

int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140B1A8E0(UNIT*, int, int, int);   // 0x0000000140B1A8E0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140C656A0
int D2GAME_RechargeItem(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
#line 2509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg3 && UnitGetType((UNIT*)pArg3) == 4, "ptGame && hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || !pArg3 || UnitGetType((UNIT*)pArg3) != 4)
    {
        return 0;
    }
    void* pLocal2 = 0;
    if (pArg2 && !UnitGetType((UNIT*)pArg2))
    {
        pLocal2 = UnitGetClient((UNIT*)pArg2);
    }
    Object_140C656A0_1 tLocal4;
    int nLocal3 = sub_0000000140916770((UNIT*)pArg3, 204, &tLocal4, 64);
    int nLocal1 = 0;
    D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal3; ++nLocal6)
    {
        int nLocal7 = (unsigned short)(tLocal4.a00[nLocal6].n00 & 0xFFFF);
        int nLocal8 = nLocal7 >> pLocal5->n14D0;
        int nLocal9 = nLocal7 & pLocal5->n14D4;
        int nLocal10 = tLocal4.a00[nLocal6].n04 >> 8;
        int nLocal11 = tLocal4.a00[nLocal6].n04 & 255;
        if (nLocal11 < nLocal10)
        {
            sub_0000000140B1A8E0((UNIT*)pArg3, nLocal8, nLocal9, nLocal10);
            nLocal1 = 1;
            if (pLocal2)
            {
                int nLocal12 = (nLocal8 << pLocal5->n14D0) + (nLocal9 & pLocal5->n14D4);
                int nLocal13 = (nLocal10 << 8) + (nLocal10 & 255);
                sub_0000000140C7CFC0(pLocal2, pArg3, 1, 204, nLocal13, *(unsigned short*)((char*)&nLocal12 + 0));
            }
        }
    }
    return nLocal1;
}
