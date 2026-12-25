// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140CAB3E0;
struct UNIT;
struct Object_140CAB3E0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned char n06;                      // 0x06
    char _unk0x07[0x2];
    unsigned char n09;                      // 0x09
    short an0A[1];                          // 0x0A
};

int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140CBDCF0(unsigned char, void*, int);   // 0x0000000140CBDCF0

// 0x0000000140CAB3E0
int sub_0000000140CAB3E0(UNIT* pArg1, Object_140CAB3E0* pArg2, int nArg3)
{
    if (!pArg2->n06)
        return 0;
    if (nArg3 == 0 && pArg2->n04 >= 100)
        return 0;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
    {
        if (pArg2->an0A[nLocal2] <= 0)
            break;
        if (sub_0000000140CBDCF0(nLocal1, pArg1, pArg2->an0A[nLocal2]))
            return 0;
    }
    switch (Byte(pArg2->n09))
    {
    case Byte(1):
        if (!sub_000000014049F0B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 337), 4))
            return 0;
        break;
    case Byte(2):
        if (MonsterClassTestFlag(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 343), 1))
            return 0;
        if (MonsterClassTestFlag(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 347), 17))
            return 0;
        break;
    case Byte(3):
        if (!sub_000000014049F0B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 353), 2))
            return 0;
    }
    return 1;
}
