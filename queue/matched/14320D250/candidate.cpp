// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14320D250;
struct Object_14320D250_1;
struct Object_14320D250_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14320D250
{
    char _unk0x00[0x280];
    Object_14320D250_1 at280[1];            // 0x280
};

// 0x000000014320D250
void sub_000000014320D250(Object_14320D250* pArg1, int nArg2)
{
    do
    {
    } while (0);
    pArg1->at280[nArg2 - 1].p00 = nullptr;
    pArg1->at280[nArg2 - 1].n08 = 0;
}
