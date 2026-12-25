// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct UNIT;

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140C6C290(void*);   // 0x0000000140C6C290
void sub_0000000140C79350(void*, unsigned char, int, unsigned short, unsigned char);   // 0x0000000140C79350
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140C6C380
void sub_0000000140C6C380(UNIT* hUnit, void* hItem, int nArg3)
{
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hUnit);
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(hItem);
    int nLocal1 = sub_0000000140C6C290(hItem);
    if (nLocal1 != -1)
    {
        void* pLocal2 = sub_00000001409D4A50(hUnit, nLocal1, -1);
        if (pLocal2)
        {
            int nLocal3 = sub_00000001409D7780(pLocal2) + nArg3;
            sub_00000001409D77E0(pLocal2, nLocal3);
            int nLocal4 = UNITS_GetUnitId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 537);
            unsigned char nLocal5 = UnitGetType(hUnit);
            D2ClientStrc* pLocal6 = SUNIT_GetClientFromPlayer(hUnit);
            sub_0000000140C79350(pLocal6, nLocal5, nLocal4, (unsigned short)nLocal1, (unsigned char)nLocal3);
        }
    }
}
