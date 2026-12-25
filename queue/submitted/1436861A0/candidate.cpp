// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436861A0)(void*);
struct Object_1436861A0;
struct Object_1436861A0
{
    int n00;                                // 0x00
    char _unk0x04[0x94];
    Fn_1436861A0 p98;                       // 0x98
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436861A0
int sub_00000001436861A0(void* pArg1)
{
    return ((Object_1436861A0*)g_0000000149ADCF78)->p98(pArg1);
}
