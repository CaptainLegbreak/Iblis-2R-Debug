// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C33020;
struct Object_140C33020_1;
struct UNIT;
struct Object_140C33020_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xE4];
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};
struct Object_140C33020
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140C33020
int sub_0000000140C33020(Object_140C33020* pArg1, UNIT* pArg2, void* pArg3, Object_140C33020_1* pArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 873);
    unsigned char nLocal2 = pArg1->n106;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        return pArg4->n18;
    case 1:
        return pArg4->n20;
    case 2:
        return pArg4->n2C;
    case 3:
        return pArg4->n30;
    case 4:
        return pArg4->n34;
    case 5:
        return pArg4->n38;
    case 6:
        return pArg4->n120;
    case 7:
        return pArg4->n124;
    case 8:
        return pArg4->n128;
    case 9:
        return pArg4->n12C;
    case 11:
        return pArg4->n24;
    case 12:
        return pArg4->n34;
    }
    return 0;
}
