// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EA2B10;
struct Object_142EA2B10
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

extern char g_000000014B0227A8[];   // 0x000000014B0227A8
void* sub_0000000142EA0E80(void*, int);   // 0x0000000142EA0E80
int sub_0000000142EA4FB0(void*, int);   // 0x0000000142EA4FB0

// 0x0000000142EA2B10
void* sub_0000000142EA2B10(Object_142EA2B10* pArg1)
{
    sub_0000000142EA0E80(pArg1, 1);
    pArg1->n4C = sub_0000000142EA4FB0(g_000000014B0227A8, 0);
    return pArg1;
}
