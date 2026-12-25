// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143687F80)(void*, void*, int);
struct Object_143687F80;
struct Object_143687F80
{
    int n00;                                // 0x00
    char _unk0x04[0x5C];
    Fn_143687F80 p60;                       // 0x60
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
int sub_0000000143687750(int);   // 0x0000000143687750
// iblis: differs the result is used here

// 0x0000000143687F80
int sub_0000000143687F80(void* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000143687750(0))
        return 2;
    return ((Object_143687F80*)g_0000000149ADCF78)->p60(pArg1, pArg2, nArg3);
}
