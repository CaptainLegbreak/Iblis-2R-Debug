// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438564D0;
struct Object_1438564D0_1;
struct Object_1438564D0_1
{
    char _unk0x00[0x70];
    void* ap70[1];                          // 0x70
};
struct Object_1438564D0
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xE8];
};

int sub_0000000143858680(int, int);   // 0x0000000143858680

// 0x00000001438564D0
void sub_00000001438564D0(Object_1438564D0_1* pArg1, int nArg2)
{
    nArg2 = sub_0000000143858680(nArg2, 29);
    Object_1438564D0 tLocal2;
    for (int nLocal1 = 0; nLocal1 < 29; ++nLocal1)
    {
        tLocal2.ap00[nLocal1] = pArg1->ap70[nLocal1];
    }
    for (int nLocal3 = 0; nLocal3 < 29; ++nLocal3)
    {
        pArg1->ap70[nLocal3] = tLocal2.ap00[(nLocal3 + nArg2) % 29];
    }
}
