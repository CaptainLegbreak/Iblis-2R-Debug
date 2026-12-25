// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14145C7B0;
struct Object_14145C7B0_1;
struct Object_14145C7B0_2;
struct Object_14145C7B0_2
{
    char _unk0x00[0xF000];
    int nF000;                              // 0xF000
};
struct Object_14145C7B0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14145C7B0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x000000014145C7B0
bool sub_000000014145C7B0(Object_14145C7B0_2** pArg1, Object_14145C7B0* pArg2, Object_14145C7B0_1* pArg3)
{
    int nLocal1 = pArg2->n04 + 1;
    int nLocal2 = pArg3->n04 + 1;
    if ((*pArg1)->nF000 != 0)
    {
        if (pArg2->n08 != (*pArg1)->nF000)
            nLocal1 *= 100;
        if (pArg3->n08 != (*pArg1)->nF000)
            nLocal2 *= 100;
    }
    return nLocal1 < nLocal2;
}
