// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ADBD30;
struct Object_140E88350;
struct UNIT;
struct Object_140E88350
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0

// 0x0000000140E88350
int sub_0000000140E88350(unsigned char nArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = pArg3;
    if (pArg2 == pLocal1)
        return 0;
    int nLocal2 = UnitGetType(pArg2);
    if (nLocal2 != 1)
        return 0;
    if (sub_0000000140910CB0(pLocal1, pArg2) == 1)
        return 0;
    if (StatsGetAlignment(pArg2))
        return 0;
    if (MONSTERS_IsDead(pArg2))
        return 0;
    Object_140ADBD30* pLocal3;
    Object_140E88350* pLocal4;
    unsigned char nLocal5;
    switch ((int)UNITS_GetUnitMode((UNIT const*)pArg2))
    {
    default:
        return 0;
    case 1:
    case 2:
        if (!sub_000000014049F0B0(nArg1, UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x5FE), 2))
            return 0;
        pLocal4 = (Object_140E88350*)sub_00000001403A83B0(nArg1, UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0x605));
        if (!pLocal4 || !pLocal4->n0B)
            return 0;
        pLocal3 = (Object_140ADBD30*)sub_0000000140C1DDE0(pArg2);
        if (!pLocal3)
            return 0;
        if (sub_0000000140ADBD30(pLocal3, pArg2))
            return 0;
        if (sub_0000000140ADC020(pArg2))
            return 0;
        nLocal5 = 1;
        if (sub_0000000140A80E70(pArg2, 1))
            return 0;
        if (MonsterUniqueTestFlag(pArg2, 0x600))
            return 0;
        return 1;
    }
}
