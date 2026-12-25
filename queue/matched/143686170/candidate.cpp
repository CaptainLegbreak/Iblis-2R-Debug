// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143686170)(void*, void*);
struct Object_143686170;
struct Object_143686170
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
    Fn_143686170 p90;                       // 0x90
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x0000000143686170
int sub_0000000143686170(void* pArg1, void* pArg2)
{
    return ((Object_143686170*)g_0000000149ADCF78)->p90(pArg1, pArg2);
}
