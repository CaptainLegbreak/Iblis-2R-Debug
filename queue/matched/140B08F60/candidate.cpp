// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B08F60;
struct Object_140B08F60
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};

extern Object_140B08F60 g_0000000145CF2150[];   // 0x0000000145CF2150
int sub_0000000140B08D40(int, int, int, int);   // 0x0000000140B08D40

// 0x0000000140B08F60
void sub_0000000140B08F60(int nArg1, int nArg2, int nArg3, int nArg4, int* pArg5)
{
    int nLocal1 = sub_0000000140B08D40(nArg1, nArg2, nArg3, nArg4);
    pArg5[0] = (&g_0000000145CF2150[nLocal1])->an00[0];
    pArg5[1] = (&g_0000000145CF2150[nLocal1])->an00[1];
    pArg5[2] = (&g_0000000145CF2150[nLocal1])->an00[2];
}
