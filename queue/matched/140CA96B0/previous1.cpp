// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CA96B0;
struct Object_140CA96B0_1;
struct UNIT;
struct Object_140CA96B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140CA96B0
{
    char _unk0x00[0x1A];
    unsigned short n1A;                     // 0x1A
    char _unk0x1C[0x4];
    unsigned char an20[1];                  // 0x20
};

void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140CBDAE0(unsigned char, int);   // 0x0000000140CBDAE0

// 0x0000000140CA96B0
int sub_0000000140CA96B0(UNIT* pArg1)
{
    Object_140CA96B0* pLocal1 = (Object_140CA96B0*)sub_0000000140618EF0(pArg1);
    if (!pLocal1)
        return 0;
    if (!(pLocal1->n1A & 4))
        return 0;
    for (int nLocal2 = 0; nLocal2 < 9; ++nLocal2)
    {
        if (!pLocal1->an20[nLocal2])
            return 0;
        int nLocal3 = pLocal1->an20[nLocal2];
        unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)pArg1);
        Object_140CA96B0_1* pLocal5 = (Object_140CA96B0_1*)sub_0000000140CBDAE0(nLocal4, nLocal3);
        if (!pLocal5)
            return 0;
        if (pLocal5->n08)
            return pLocal1->an20[nLocal2];
    }
    return 0;
}
