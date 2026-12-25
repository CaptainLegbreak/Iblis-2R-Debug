// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E866B0;
struct Object_142E866B0_1;
struct Object_142E866B0_1
{
    char _unk0x00[0x10];
};
struct Object_142E866B0
{
    char _unk0x00[0x10];
};

extern char g_000000014B022760[];   // 0x000000014B022760
void* sub_0000000142E86C60(void*, void*, void*, int);   // 0x0000000142E86C60

// 0x0000000142E866B0
void* sub_0000000142E866B0(Object_142E866B0_1* pArg1, void* pArg2, int nArg3)
{
    Object_142E866B0 tLocal1;
    *pArg1 = *(Object_142E866B0_1*)sub_0000000142E86C60(g_000000014B022760, &tLocal1, pArg2, nArg3);
    return pArg1;
}
