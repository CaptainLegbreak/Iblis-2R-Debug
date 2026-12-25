// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039EDF0;
struct UNIT;
struct Object_14039EDF0
{
    char _unk0x00[0x162];
    unsigned char n162;                     // 0x162
};
struct UNIT
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};

int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780

// 0x000000014039EDF0
int sub_000000014039EDF0(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    unsigned int nLocal2 = UNITS_GetUnitMode((UNIT const*)pArg1);
    unsigned char nLocal3 = UNITS_GetDataSet((UNIT const*)pArg1);
    UNIT* pLocal4;
    Object_14039EDF0* pLocal5;
    switch (nLocal1)
    {
    case 2:
        pLocal5 = (Object_14039EDF0*)sub_0000000140A82780(nLocal3, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xBD1));
        if (pLocal5->n162 & 2)
            return 1;
        if (nLocal2 == 2 && pLocal5->n162 & 1)
            return 1;
        break;
    case 4:
        if (nLocal2 == 3)
            return 1;
        else
            return 0;
        break;
    case 1:
        if (sub_00000001403A8D60(nLocal3, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xBEE), 20))
            return 0;
        if (nLocal2 == 12)
            return 1;
        break;
    case 0:
        if (nLocal2 == 17)
            return 1;
        break;
    case 3:
        pLocal4 = pArg1;
        if (pLocal4->n124 & 0x10000)
            return 1;
    }
    return 0;
}
