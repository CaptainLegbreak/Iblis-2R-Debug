// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140BE1D40(void*, int);   // 0x0000000140BE1D40
void sub_0000000140BE1E70(void*, void*);   // 0x0000000140BE1E70
int sub_0000000140C72660(void*, void*);   // 0x0000000140C72660
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140C9B580(void*, void*);   // 0x0000000140C9B580
void sub_0000000140D8FA40(UNIT*, int);   // 0x0000000140D8FA40
void sub_0000000140E0B8A0(void*, void*);   // 0x0000000140E0B8A0

// 0x0000000140C63D40
void sub_0000000140C63D40(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = -1;
    UNIT* portal = SUNIT_GetServerUnit(pArg1, 2, sub_0000000140C72660(&UNITS_GetPlayerData(pArg2)->nA4, &nLocal1));
#line 1944 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(portal);
    sub_0000000140BE1E70(pArg1, pArg2);
    sub_0000000140BE1D40(pArg2, UNITS_GetUnitId(portal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79A));
    sub_0000000140D8FA40(portal, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79B));
    int nLocal2 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x79C);
    UNIT* pLocal3 = (UNIT*)sub_0000000140C9B580(pArg1, portal);
    sub_0000000140D8FA40(pLocal3, nLocal2);
    sub_0000000140E0B8A0(pArg1, sub_0000000140C9B580(pArg1, portal));
    sub_0000000140E0B8A0(pArg1, portal);
    SUNIT_AttachSound(pArg2, 7, nullptr);
}
