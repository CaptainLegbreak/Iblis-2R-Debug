// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_1409DCB60_1;
struct Object_1409DCB60_2;
struct Object_1409DCB60_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
struct Object_1409DCB60_1
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};
struct UNIT
{
    char _unk0x00[0x40];
    Object_1409DCB60_1* hAnimSequence;  // 0x40
    int dwSeqMode;                      // 0x48
};

void* UnitGetUpdateUnit(void*);   // 0x00000001409F6000
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409DCB60
int sub_00000001409DCB60(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2 + 1;
    if (pArg1->hAnimSequence)
    {
        for (int nLocal2 = pArg1->dwSeqMode >> 8; nLocal1 < nLocal2; ++nLocal1)
        {
            if (pArg1->hAnimSequence[nLocal1].n05)
                return nLocal1;
        }
    }
    else
    {
        Object_1409DCB60_2* pLocal3 = (Object_1409DCB60_2*)UnitGetUpdateUnit(pArg1);
        for (int nLocal4 = pLocal3->n08; nLocal1 < nLocal4; ++nLocal1)
        {
            if (pLocal3->an10[nLocal1])
                return nLocal1;
        }
    }
    return nArg2;
}
