// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143688030)(void*, int);
struct Object_143688030;
struct Object_143688030
{
    int n00;                                // 0x00
    char _unk0x04[0x6C];
    Fn_143688030 p70;                       // 0x70
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
int sub_0000000143687750(int);   // 0x0000000143687750
// iblis: differs the result is used here

// 0x0000000143688030
int sub_0000000143688030(void* pArg1, int nArg2)
{
    if (sub_0000000143687750(0))
        return 0;
    return ((Object_143688030*)g_0000000149ADCF78)->p70(pArg1, nArg2);
}
