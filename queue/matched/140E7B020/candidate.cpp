// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E7B020;
struct UNIT;
struct Object_140E7B020
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};

void* sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
unsigned short sub_0000000140A3FB10(UNIT*, int);   // 0x0000000140A3FB10
unsigned short sub_0000000140A3FCB0(UNIT*, int);   // 0x0000000140A3FCB0

// 0x0000000140E7B020
int sub_0000000140E7B020(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    int nLocal2 = 0;
    Object_140E7B020* pLocal3;
    for (; nLocal2 < 3; ++nLocal2)
    {
        pLocal3 = (Object_140E7B020*)sub_000000014095E190(nLocal1, sub_0000000140A3FB10(pArg1, nLocal2));
        if (!pLocal3)
            break;
        if (pLocal3->n5C == nArg2)
            return 1;
    }
    nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        pLocal3 = (Object_140E7B020*)sub_000000014095E190(nLocal1, sub_0000000140A3FCB0(pArg1, nLocal2));
        if (!pLocal3)
            break;
        if (pLocal3->n5C == nArg2)
            return 1;
    }
    return 0;
}
