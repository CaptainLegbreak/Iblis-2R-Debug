// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void CUNIT_MarkUnitDead(void*);   // 0x000000014039ECF0
void sub_000000014053A170(void*);   // 0x000000014053A170
void GFX_FillGfxEntries(void*, unsigned char);   // 0x000000014053BAC0
void sub_000000014064FF30();   // 0x000000014064FF30
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780

// 0x00000001404A3A60
void PLAYER_ResetPlayerState(void* pArg1)
{
    sub_000000014064FF30();
    sub_00000001409E8340((UNIT*)pArg1, 0);
    CUNIT_MarkUnitDead(pArg1);
    UNITS_SetUnitFlag04((UNIT*)pArg1, 0);
    if (!StatsGetState((UNIT*)pArg1, 7))
    {
        sub_00000001409F4720((UNIT*)pArg1, 0);
    }
    sub_000000014053A170(pArg1);
    GFX_FillGfxEntries(pArg1, 0);
    STATLIST_SetUnitStat((UNIT*)pArg1, 6, 0, 0);
}
