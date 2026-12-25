// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned char sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770
void* sub_0000000140E07BE0(void*, int);   // 0x0000000140E07BE0

// 0x0000000140E07D20
unsigned char sub_0000000140E07D20(UNIT* pArg1)
{
    if (!pArg1 || !sub_0000000140C9E770(pArg1))
        return 0;
    int nLocal1 = UNITS_GetPlayerData(pArg1)->nF8;
    if (nLocal1 == -1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(pArg1), 1, nLocal1);
    return (pLocal2 ? sub_0000000140E07BE0(pLocal2, UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 463)) : nullptr) ? true : false;
}
