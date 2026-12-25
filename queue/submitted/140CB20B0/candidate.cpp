// Shows what a quest's monster leaves when it dies.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17

unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void QUESTSFX_Andariel(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB34F0
void QUESTSFX_Bloodraven(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB31C0
void QUESTSFX_SpawnRadamentDeathMissile(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB3540
// iblis: differs the records it takes are written out in this unit
void QUESTSFX_SpawnMephistoDeathControlMissile(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB3210
// iblis: differs the records it takes are written out in this unit
void QUESTSFX_Izual(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB3660
void sub_0000000140EB3700(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB3700
void QUESTSFX_ShenkTheOverseer(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB36B0
void QUESTSFX_UberPrimeEvil(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB3720
// iblis: differs the records it takes are written out in this unit
void sub_0000000140E96FF0(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140E96FF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CB20B0
void MONSTERUNIQUE_QuestCompleteModeChange(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    if (sub_00000001409F8CE0(hUnit))
        return;
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    switch ((unsigned int)UnitGetClassEx(hUnit, __FILE__, __LINE__))
    {
    case 156:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_Andariel(ptGame, hUnit);
        break;
    case 267:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_Bloodraven(ptGame, hUnit);
        break;
    case 229:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_SpawnRadamentDeathMissile(ptGame, hUnit);
        break;
    case 242:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_SpawnMephistoDeathControlMissile(ptGame, hUnit);
        break;
    case 256:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_Izual(ptGame, hUnit);
        break;
    case 540:
    case 541:
    case 542:
        if (UnitGetMode(hUnit) == 0)
            sub_0000000140EB3700(ptGame, hUnit);
        break;
    case 479:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_ShenkTheOverseer(ptGame, hUnit);
        break;
    case 704:
    case 705:
    case 709:
        if (UnitGetMode(hUnit) == 0)
            QUESTSFX_UberPrimeEvil(ptGame, hUnit);
        break;
    case 745:
    case 746:
    case 747:
        if (UnitGetMode(hUnit) == 0)
            sub_0000000140E96FF0(ptGame, hUnit);
        break;
    }
}
