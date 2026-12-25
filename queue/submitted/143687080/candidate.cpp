// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143687080)(void*, void*, void*);
struct Object_143687080;
struct Object_143687080
{
    int n00;                                // 0x00
    char _unk0x04[0x4C];
    Fn_143687080 p50;                       // 0x50
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78

// 0x0000000143687080
int sub_0000000143687080(void* pArg1, void* pArg2, void* pArg3)
{
    return ((Object_143687080*)g_0000000149ADCF78)->p50(pArg1, pArg2, pArg3);
}
