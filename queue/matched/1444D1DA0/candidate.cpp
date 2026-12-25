// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D1DA0;
struct Object_1444D1DA0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

extern int g_0000000149CBC850;   // 0x0000000149CBC850
extern int g_0000000149CBC854;   // 0x0000000149CBC854
extern char g_000000014B893570[];   // 0x000000014B893570
extern char g_000000014B893970[];   // 0x000000014B893970
int sub_00000001444D1C50(int, int, int, int, void*, void*);   // 0x00000001444D1C50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444D1DA0
int sub_00000001444D1DA0(Object_1444D1DA0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    do
    {
        pLocal1 = g_000000014B893570;
    } while (0);
    void* pLocal2;
    do
    {
        pLocal2 = g_000000014B893970;
    } while (0);
    return sub_00000001444D1C50(nArg2, pArg1->n20, g_0000000149CBC854, g_0000000149CBC850, pLocal1, pLocal2);
}
