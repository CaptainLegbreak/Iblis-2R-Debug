// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436862F0)(void*);
struct Object_1436862F0;
struct Object_1436862F0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Fn_1436862F0 p38;                       // 0x38
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436862F0
int sub_00000001436862F0(void* pArg1)
{
    return ((Object_1436862F0*)g_0000000149ADCF78)->p38(pArg1);
}
