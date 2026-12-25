// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AnimSeqTxt;
struct Object_140B18C50;
struct UNIT;
struct Object_1409FB770;
struct Object_1409FB770
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* UnitGetUpdateUnit(UNIT*);   // 0x00000001409F6000
D2AnimSeqTxt const* DATATBLS_GetMonSeqTxtRecordFromUnit(UNIT const*);   // 0x0000000140B18B40
void sub_0000000140B18C50(Object_140B18C50*, int, int, int*, int*, int*, int*);   // 0x0000000140B18C50

// 0x00000001409FB770
int UNITS_GetEventFrameInfo(void* pArg1, int nArg2)
{
    void* ptUnit = pArg1;
#line 4136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    if (nArg2 >= 144)
    {
        return 0;
    }
    int nLocal2 = 0;
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    {
        if (UnitGetMode((UNIT const*)pArg1) == 18)
        {
            nLocal2 = 1;
        }
    }
    case 1:
    {
        if (UnitGetMode((UNIT const*)pArg1) == 14)
        {
            nLocal2 = 1;
        }
    }
    default:
    {
        if (nLocal2)
        {
            void* pLocal3 = (void*)DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1);
                int nLocal6;
                int nLocal5;
                int nLocal4;
                int nLocal7;
            sub_0000000140B18C50((Object_140B18C50*)pLocal3, nArg2 << 8, nArg2 << 8, &nLocal4, &nLocal5, &nLocal6, &nLocal7);
            return nLocal7;
        }
        else
        {
            Object_1409FB770* pLocal8 = (Object_1409FB770*)UnitGetUpdateUnit((UNIT*)pArg1);
            return pLocal8->a10[nArg2];
        }
    }
    }
}
