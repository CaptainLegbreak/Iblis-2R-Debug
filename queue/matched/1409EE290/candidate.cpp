// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EE290;
struct Object_1409EE290
{
    int an00[1];                            // 0x00
    char _unk0x04[0x20];
};

extern Object_1409EE290 g_0000000145CD2710[];   // 0x0000000145CD2710

// 0x00000001409EE290
void sub_00000001409EE290(int nArg1, int nArg2, int* pArg3, int* pArg4)
{
    *pArg3 = (&g_0000000145CD2710[nArg2 + 4])->an00[nArg1 + 4];
    *pArg4 = (&g_0000000145CD2710[nArg1 + 4])->an00[nArg2 + 4];
}
