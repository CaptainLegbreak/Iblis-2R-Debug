// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
void sub_0000000140F247D0(void*, int, int);   // 0x0000000140F247D0
void sub_0000000140F2FC80(void*, void*, void*);   // 0x0000000140F2FC80

// 0x0000000140F253F0
void sub_0000000140F253F0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = pArg3;
    if (pLocal1 != pArg2 && STATLIST_GetUnitBaseStat(pArg2, 12, 0) >= 9)
    {
        sub_0000000140F2FC80(pArg1, pLocal1, pArg2);
        sub_0000000140F2FC80(pArg1, pArg2, pLocal1);
        int nLocal2 = UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 413);
        D2ClientStrc* pLocal3 = SUNIT_GetClientFromPlayer(pArg2);
        sub_0000000140F247D0(pLocal3, nLocal2, 3);
    }
}
