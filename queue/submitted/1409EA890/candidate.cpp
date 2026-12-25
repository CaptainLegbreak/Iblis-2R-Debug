// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EA890;
struct Object_1409EA890
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    char c08;                               // 0x08
};

extern int g_0000000145CCF3B0[];   // 0x0000000145CCF3B0
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0

// 0x00000001409EA890
int sub_00000001409EA890(unsigned char nArg1, int nArg2)
{
    Object_1409EA890* pLocal1 = (Object_1409EA890*)sub_00000001403A83B0(nArg1, nArg2);
    if (!pLocal1)
        return 1;
    int nLocal2 = pLocal1->c08;
    if (nLocal2 < 0 || nLocal2 >= 4)
        return 1;
    int nLocal3 = g_0000000145CCF3B0[nLocal2];
    if ((pLocal1->an04[1] & gdwBitMasks[0] || pLocal1->an04[1] & gdwBitMasks[2]) && !(pLocal1->an04[1] & gdwBitMasks[1]))
    {
        switch (nLocal3)
        {
        case 1:
            nLocal3 = 3;
            break;
        case 2:
            nLocal3 = 4;
        }
    }
    return nLocal3;
}
