// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D1D20;
struct Object_1444D1D20
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

extern int g_0000000149CBC858;   // 0x0000000149CBC858
extern int g_0000000149CBC85C;   // 0x0000000149CBC85C
extern char g_000000014B892D70[];   // 0x000000014B892D70
extern char g_000000014B893170[];   // 0x000000014B893170
int sub_00000001444D1C50(int, int, int, int, void*, void*);   // 0x00000001444D1C50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001444D1D20
int sub_00000001444D1D20(Object_1444D1D20* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    do
    {
        pLocal1 = g_000000014B892D70;
    } while (0);
    void* pLocal2;
    do
    {
        pLocal2 = g_000000014B893170;
    } while (0);
    return sub_00000001444D1C50(nArg2, pArg1->n28, g_0000000149CBC85C, g_0000000149CBC858, pLocal1, pLocal2);
}
