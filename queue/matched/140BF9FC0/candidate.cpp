// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BF9FC0;
struct Object_140BF9FC0_1;
struct UNIT;
struct Object_140BF9FC0_1
{
    char _unk0x00[0x18];
    Object_140BF9FC0* p18;                  // 0x18
};
struct Object_140BF9FC0
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140BF9FC0
int sub_0000000140BF9FC0(Object_140BF9FC0_1* pArg1, UNIT* pArg2)
{
    Object_140BF9FC0* pLocal1 = pArg1->p18;
    unsigned int nLocal2 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x41A);
    if (nLocal2 > pLocal1->n1C && nLocal2 < pLocal1->n08)
    {
        pLocal1->n08 = nLocal2;
        pLocal1->p00 = pArg2;
    }
    else if (nLocal2 <= pLocal1->n18)
    {
        pLocal1->n18 = nLocal2;
        pLocal1->p10 = pArg2;
    }
    ++pLocal1->n20;
    return 1;
}
