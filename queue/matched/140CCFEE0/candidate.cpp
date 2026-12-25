// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct UNIT;

int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C775E0(D2ClientStrc*, unsigned char, int, unsigned short, int);   // 0x0000000140C775E0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140CCFEE0
void sub_0000000140CCFEE0(UNIT* pArg1, void* hSkill)
{
    D2ClientStrc* pLocal1 = SUNIT_GetClientFromPlayer(pArg1);
    if (!pLocal1)
        return;
#line 2012 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT(hSkill);
    int nLocal2 = sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x7DE);
    int nLocal3 = 0;
    int nLocal4 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x7E1);
    unsigned char nLocal5 = UnitGetType(pArg1);
    sub_0000000140C775E0(pLocal1, nLocal5, nLocal4, (unsigned short)nLocal2, 0);
}
