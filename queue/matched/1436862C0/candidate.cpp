// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1436862C0)(void*, int);
struct Object_1436862C0;
struct Object_1436862C0
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    Fn_1436862C0 p48;                       // 0x48
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436862C0
bool sub_00000001436862C0(void* pArg1, int nArg2)
{
    return ((Object_1436862C0*)g_0000000149ADCF78)->p48(pArg1, nArg2);
}
