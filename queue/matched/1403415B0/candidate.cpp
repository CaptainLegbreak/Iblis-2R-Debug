// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403415B0;
struct Object_1403415B0_1;
struct Object_1403415B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_1403415B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};

extern char g_0000000145B8FA88[];   // 0x0000000145B8FA88

// 0x00000001403415B0
void* sub_00000001403415B0(Object_1403415B0* pArg1, Object_1403415B0_1* pArg2)
{
    pArg1->p00 = g_0000000145B8FA88;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    return pArg1;
}
