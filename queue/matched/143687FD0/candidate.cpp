// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143687FD0;
struct Object_143687FD0
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
int sub_0000000143687750(int*);   // 0x0000000143687750

// 0x0000000143687FD0
int sub_0000000143687FD0(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (sub_0000000143687750(0))
    {
        return 2;
    }
    return ((int (*)(void*, void*, int, void*))((Object_143687FD0*)g_0000000149ADCF78)->p68)(pArg1, pArg2, nArg3, pArg4);
}
