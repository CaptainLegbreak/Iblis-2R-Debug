// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E0C670;
struct UNIT;
struct Object_140E0C670
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0

// 0x0000000140E0C670
void sub_0000000140E0C670(Object_140E0C670* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x456);
    int nLocal2 = UnitGetType(pArg2);
    void* pLocal3 = sub_0000000140914660(0, 0, nLocal2, nLocal1);
    if (!pLocal3)
        return;
    sub_0000000140911120(pArg2, pLocal3, 1);
    StatListSetStat(pArg1->n106, pLocal3, 39, nArg3, 0);
    StatListSetStat(pArg1->n106, pLocal3, 41, nArg3, 0);
    StatListSetStat(pArg1->n106, pLocal3, 43, nArg3, 0);
    StatListSetStat(pArg1->n106, pLocal3, 45, nArg3, 0);
    D2GAME_UpdateAttribute(pArg2, 39, nArg3, pArg2, 0);
    D2GAME_UpdateAttribute(pArg2, 41, nArg3, pArg2, 0);
    D2GAME_UpdateAttribute(pArg2, 43, nArg3, pArg2, 0);
    D2GAME_UpdateAttribute(pArg2, 45, nArg3, pArg2, 0);
}
