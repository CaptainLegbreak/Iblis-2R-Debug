// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143687750;
struct Object_143687750
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern char g_0000000148247F40[];   // 0x0000000148247F40
extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
extern int* g_0000000149ADD090[];   // 0x0000000149ADD090
extern char g_0000000149ADD0B0[];   // 0x0000000149ADD0B0
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
void* sub_00000001436C6C10(void*);   // 0x00000001436C6C10
void sub_00000001436C6FC0(void*);   // 0x00000001436C6FC0

// 0x0000000143687750
int sub_0000000143687750(int* pArg1)
{
    if ((void*)g_0000000149ADCF78 != (void*)g_0000000148247F40)
        return 1;
    if (pArg1)
    {
        g_0000000149ADCF78 = pArg1;
        return 0;
    }
    if (!g_0000000149ADD090[0])
        return 1;
    void* pLocal1 = sub_00000001436C6C10(g_0000000149ADD0B0);
    void* pLocal2 = pLocal1;
    if (pLocal2)
    {
        for (int nLocal3 = 0; g_0000000149ADD090[nLocal3]; ++nLocal3)
        {
            if (sub_000000014369FAA0(pLocal2, ((Object_143687750*)g_0000000149ADD090[nLocal3])->p08))
            {
                g_0000000149ADCF78 = g_0000000149ADD090[nLocal3];
                sub_00000001436C6FC0(pLocal1);
                return 0;
            }
        }
    }
    g_0000000149ADCF78 = g_0000000149ADD090[0];
    sub_00000001436C6FC0(pLocal1);
    return 0;
}
