// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143688070)(void*, void*, int);
struct Object_143688070;
struct Object_143688070
{
    int n00;                                // 0x00
    char _unk0x04[0x74];
    Fn_143688070 p78;                       // 0x78
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
int sub_0000000143687750(int);   // 0x0000000143687750
// iblis: differs the result is used here

// 0x0000000143688070
void sub_0000000143688070(void* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000143687750(0))
        return;
    ((Object_143688070*)g_0000000149ADCF78)->p78(pArg1, pArg2, nArg3);
}
