// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053D6B0;
struct Object_14053D6B0_1;
struct Object_14053D6B0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x32];
};
struct Object_14053D6B0
{
    char _unk0x00[0xF0];
    unsigned char anF0[1];                  // 0xF0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149965FA8[];   // 0x0000000149965FA8
extern int g_0000000149965FE4;   // 0x0000000149965FE4
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_0000000140543590(unsigned char, void*, int, void*, int);   // 0x0000000140543590
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80

// 0x000000014053D6B0
void sub_000000014053D6B0(unsigned char nArg1, unsigned int nArg2, int nArg3)
{
    void* pLocal1 = sub_00000001403A85A0(nArg1, nArg2);
    if (!pLocal1)
        return;
    Object_14053D6B0* pLocal2 = (Object_14053D6B0*)sub_00000001403A83B0(nArg1, nArg2);
    if (!pLocal2)
        return;
    for (int nLocal3 = 0; nLocal3 < g_0000000149965FE4; ++nLocal3)
    {
        int nLocal4 = g_0000000149965FA8[nLocal3];
        if (pLocal2->anF0[nLocal4 >> 3] & gdwBitMasks[nLocal4 & 7])
        {
            nArg3 = nArg3 == 0 && sub_0000000140FFCA80() ? 0 : 1;
            Object_14053D6B0_1 tLocal5 = {};
            Object_14053D6B0_1 tLocal6;
            tLocal6 = tLocal5;
            tLocal6.n00 = (short)nArg2;
            sub_0000000140543590(nArg1, pLocal1, nLocal4, &tLocal6, nArg3);
        }
    }
}
