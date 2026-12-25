// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143686290)(void*, void*);
struct Object_143686290;
struct Object_143686290
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
    Fn_143686290 p30;                       // 0x30
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x0000000143686290
void sub_0000000143686290(void* pArg1, void* pArg2)
{
    ((Object_143686290*)g_0000000149ADCF78)->p30(pArg1, pArg2);
}
