// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct Object_140CAA690;
struct Object_140CAA690_1;
struct UNIT;
struct Object_140CAA690_1
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_140CAA690
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090

// 0x0000000140CAA690
bool sub_0000000140CAA690(UNIT* pArg1, unsigned short nArg2)
{
    if (UnitGetType(pArg1) != 1)
        return false;
    if (nArg2 & 0x400)
        return false;
    if (!(nArg2 & 0x10))
        return false;
    if (MONSTERS_IsDead(pArg1))
        return false;
    if (!sub_0000000140ADC090(pArg1))
        return false;
    if (StatsGetAlignment(pArg1))
        return false;
    unsigned char nLocal1 = 1;
    if (sub_0000000140A80E70(pArg1, 1))
        return false;
    if (nArg2 & 0x1300)
        return false;
    if (sub_0000000140ADBD30(nullptr, pArg1))
        return false;
    short nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1125);
    Object_140CAA690* pLocal3 = (Object_140CAA690*)sub_00000001403A85A0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
    if (!pLocal3 || pLocal3->an3C[3] & gdwBitMasks[7])
        return false;
    if (!sub_000000014049F0B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2, 2))
        return false;
    Object_140CAA690_1* pLocal4 = (Object_140CAA690_1*)sub_00000001403A83B0(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
    if (!pLocal4 || !pLocal4->n0B)
        return false;
    return true;
}
