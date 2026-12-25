// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140DE55B0;
struct UNIT;
struct Object_140DE55B0
{
    char _unk0x00[0xA0];
    short nA0;                              // 0xA0
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140DE55B0
void sub_0000000140DE55B0(D2UnitStrc* pArg1, UNIT* pArg2, Object_140DE55B0* pArg3)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, pArg3->nA0);
    if (pLocal1)
    {
        unsigned short nLocal2 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 84, 0);
        StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 353, UnitGetType(pArg2), nLocal2);
        StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 354, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x76B), nLocal2);
        ++nLocal2;
        StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 84, nLocal2, 0);
    }
}
