// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143685380;
struct Object_143685380_1;
struct Object_143685380_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_143685380
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern char g_0000000148247F40[];   // 0x0000000148247F40
extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
extern Object_143685380* g_0000000149ADD090[];   // 0x0000000149ADD090
int sub_0000000143687750(void*);   // 0x0000000143687750
// iblis: differs the function keeps parameters of other sizes
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x0000000143685380
int sub_0000000143685380(int nArg1, void* pArg2, void** pArg3)
{
    if (pArg3)
        *pArg3 = g_0000000149ADD090;
    if ((void*)g_0000000149ADCF78 != (void*)g_0000000148247F40)
        return nArg1 != ((Object_143685380_1*)g_0000000149ADCF78)->n00 && (!pArg2 || !sub_000000014369FAA0(pArg2, ((Object_143685380_1*)g_0000000149ADCF78)->p08)) ? 1 : 0;
    for (int nLocal1 = 0; g_0000000149ADD090[nLocal1]; ++nLocal1)
    {
        if (g_0000000149ADD090[nLocal1]->n00 == nArg1 || pArg2 && sub_000000014369FAA0(g_0000000149ADD090[nLocal1]->p08, pArg2))
        {
            sub_0000000143687750(g_0000000149ADD090[nLocal1]);
            return 0;
        }
    }
    return 1;
}
