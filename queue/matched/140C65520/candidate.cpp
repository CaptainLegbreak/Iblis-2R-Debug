// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140C9ED20;
struct UNIT;

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40D60(UNIT*);   // 0x0000000140A40D60
void sub_0000000140C650C0(void*, void*, void*);   // 0x0000000140C650C0
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C65520
bool sub_0000000140C65520(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, nArg3, 0) + 1;
    if (nLocal1 <= nArg4)
    {
        STATLIST_SetUnitStat(pArg2, nArg3, nLocal1, 0);
        int nLocal2 = sub_0000000140A40D60(pArg2);
        if (nLocal2 != -1)
        {
            UNIT* hPlayer = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, nLocal2);
#line 2140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
            D2_ASSERT(hPlayer);
            if (!StatsGetState(hPlayer, 7))
            {
                D2ClientStrc* hClient = UnitGetClient(hPlayer);
#line 2145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
                D2_ASSERT(hClient);
                sub_0000000140C7CFC0(hClient, pArg2, 1, nArg3, nLocal1, 0);
                if (nLocal1 >= 1 && ITEMSDataTestFlagsDebug(pArg2, 256, 0x865, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"))
                    sub_0000000140C650C0(pArg1, hPlayer, pArg2);
            }
        }
        return true;
    }
    return false;
}
