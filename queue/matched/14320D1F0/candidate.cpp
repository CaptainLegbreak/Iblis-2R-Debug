// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14320D1F0;
struct Object_14320D1F0_1;
struct Object_14320D1F0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14320D1F0
{
    char _unk0x00[0x280];
    Object_14320D1F0_1 at280[1];            // 0x280
};

// 0x000000014320D1F0
void sub_000000014320D1F0(Object_14320D1F0* pArg1, int nArg2, void* pArg3, int nArg4)
{
    do
    {
    } while (0);
    pArg1->at280[nArg2 - 1].p00 = pArg3;
    pArg1->at280[nArg2 - 1].n08 = nArg4;
}
