// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143685EB0)(void*, void*, int, void*);
struct Object_143685EB0;
struct Object_143685EB0_1;
struct Object_143685EB0_2;
struct Object_143685EB0_3;
struct Object_143685EB0_3
{
    void* _unk0x00[3];
};
struct Object_143685EB0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x64];
    Fn_143685EB0 p68;                       // 0x68
};
struct Object_143685EB0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
};
struct Object_143685EB0
{
    char _unk0x00[0x288];
    Object_143685EB0_1 at288[1];            // 0x288
    char _unk0x2A0[0x102];
    unsigned char an3A2[1];                 // 0x3A2
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
bool sub_0000000143687880(void*);   // 0x0000000143687880
int sub_0000000143687920(void*, int);   // 0x0000000143687920
void* sub_00000001436B7660(void*, void*, int);   // 0x00000001436B7660

// 0x0000000143685EB0
int sub_0000000143685EB0(void* pArg1, Object_143685EB0* pArg2, int nArg3, unsigned char* pArg4)
{
    int nLocal1;
    if (pArg2->an3A2[nArg3])
    {
        nLocal1 = sub_0000000143687920(pArg2, nArg3);
        if (nLocal1 != 0)
            return nLocal1;
    }
    if (!sub_0000000143687880(pArg1))
        return 35;
    pArg2->at288[nArg3].n00 = 1;
    nLocal1 = ((Object_143685EB0_2*)g_0000000149ADCF78)->p68(pArg1, pArg2, nArg3, pArg4);
    if (nLocal1 == 0 && *pArg4)
    {
        Object_143685EB0_3 tLocal2;
        sub_00000001436B7660(&tLocal2, pArg1, 5);
    }
    return nLocal1;
}
