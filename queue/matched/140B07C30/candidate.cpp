// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B07C30;
struct Object_140B07C30
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x2];
};

extern Object_140B07C30 g_0000000145CF2280[];   // 0x0000000145CF2280
int sub_0000000140B08E50(unsigned int, unsigned int);   // 0x0000000140B08E50

// 0x0000000140B07C30
void sub_0000000140B07C30(int nArg1, int nArg2, int* pArg3)
{
    int nLocal1 = sub_0000000140B08E50(nArg1, nArg2);
    pArg3[0] = (&g_0000000145CF2280[nLocal1])->an00[0];
    pArg3[1] = (&g_0000000145CF2280[nLocal1])->an00[1];
    pArg3[2] = (&g_0000000145CF2280[nLocal1])->an00[2];
}
