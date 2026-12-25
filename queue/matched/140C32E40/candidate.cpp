// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C32E40;
struct Object_140C32E40_1;
struct UNIT;
struct Object_140C32E40_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};
struct Object_140C32E40
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140C32E40
void sub_0000000140C32E40(Object_140C32E40* pArg1, UNIT* pArg2, void* pArg3, Object_140C32E40_1* pArg4, int nArg5)
{
    if (!pArg2)
        return;
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 802);
    unsigned char nLocal2 = pArg1->n106;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        pArg4->n18 = nArg5;
        break;
    case 1:
        pArg4->n20 = nArg5;
        break;
    case 2:
        pArg4->n2C = nArg5;
        break;
    case 3:
        pArg4->n30 = nArg5;
        break;
    case 4:
        pArg4->n34 = nArg5;
        if (nArg5 <= 0)
            pArg4->n118 = 0;
        break;
    case 5:
        pArg4->n38 = nArg5;
        if (nArg5 <= 0)
            pArg4->n3C = 0;
        break;
    case 6:
        pArg4->n120 = nArg5;
        break;
    case 7:
        pArg4->n124 = nArg5;
        break;
    case 8:
        pArg4->n128 = nArg5;
        break;
    case 9:
        pArg4->n12C = nArg5;
        break;
    case 11:
        pArg4->n24 = nArg5;
        if (nArg5 <= 0)
            pArg4->n28 = 0;
        break;
    case 12:
        pArg4->n34 = nArg5;
        if (nArg5 <= 0)
            pArg4->n11C = 0;
    }
}
