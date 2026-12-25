// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436861D0)(void*);
struct Object_1436861D0;
struct Object_1436861D0
{
    int n00;                                // 0x00
    char _unk0x04[0x9C];
    Fn_1436861D0 pA0;                       // 0xA0
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x00000001436861D0
void* sub_00000001436861D0(void* pArg1)
{
    return ((Object_1436861D0*)g_0000000149ADCF78)->pA0(pArg1);
}
