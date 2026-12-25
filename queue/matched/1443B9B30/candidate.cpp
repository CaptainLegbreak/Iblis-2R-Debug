// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B9B30;
struct Object_1443B9B30
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x70];
};

// 0x00000001443B9B30
void sub_00000001443B9B30(Object_1443B9B30* pArg1, int nArg2, int nArg3)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1[nLocal1].n08 = nLocal1 != 0 ? nArg2 : 0;
        pArg1[nLocal1].n0C = nLocal1 != 0 ? nArg3 : 0;
    }
}
