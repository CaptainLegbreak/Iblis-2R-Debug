// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B07D00;
struct Object_140B07D00
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};

extern Object_140B07D00 g_0000000145CF2150[];   // 0x0000000145CF2150
int sub_0000000140B08E50(unsigned int, unsigned int);   // 0x0000000140B08E50

// 0x0000000140B07D00
void sub_0000000140B07D00(int nArg1, int nArg2, int* pArg3)
{
    int nLocal1 = sub_0000000140B08E50(nArg1, nArg2);
    pArg3[0] = (&g_0000000145CF2150[nLocal1])->an00[0];
    pArg3[1] = (&g_0000000145CF2150[nLocal1])->an00[1];
    pArg3[2] = (&g_0000000145CF2150[nLocal1])->an00[2];
}
