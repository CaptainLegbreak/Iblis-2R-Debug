// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F93CD0;
struct Object_140F93CD0
{
    char _unk0x00[0x310];
};

extern void* g_00000001499F2950;   // 0x00000001499F2950
extern char g_000000014A89E220[];   // 0x000000014A89E220
extern int g_000000014A89E22C;   // 0x000000014A89E22C
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
int sub_00000001419F4350(void*, int);   // 0x00000001419F4350
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x0000000140F93CD0
bool sub_0000000140F93CD0(void** pArg1, void* pArg2)
{
    Object_140F93CD0 tLocal1;
    sub_0000000140485370(&tLocal1, *pArg1, g_00000001499F2950);
    void* pLocal2 = sub_0000000141999910(pArg2, &tLocal1, 0);
    g_000000014A89E22C = sub_00000001419F4350(g_000000014A89E220, 403);
    int nLocal3 = sub_00000001419FA850(pLocal2, g_000000014A89E220, 403);
    return nLocal3 != 0;
}
