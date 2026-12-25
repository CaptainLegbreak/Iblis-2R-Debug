// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143685DD0)(void*, void*, int);
struct Object_143685DD0;
struct Object_143685DD0_1;
struct Object_143685DD0_2;
struct Object_143685DD0_3;
struct Object_143685DD0_3
{
    void* _unk0x00[3];
};
struct Object_143685DD0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x5C];
    Fn_143685DD0 p60;                       // 0x60
};
struct Object_143685DD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_143685DD0
{
    char _unk0x00[0x278];
    Object_143685DD0_1 at278[1];            // 0x278
    char _unk0x290[0x112];
    unsigned char an3A2[1];                 // 0x3A2
};

extern int* g_0000000149ADCF78;   // 0x0000000149ADCF78
bool sub_0000000143687880(void*);   // 0x0000000143687880
int sub_0000000143687920(void*, int);   // 0x0000000143687920
void* sub_00000001436B7660(void*, void*, int);   // 0x00000001436B7660

// 0x0000000143685DD0
int sub_0000000143685DD0(void* pArg1, Object_143685DD0* pArg2, int nArg3)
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
    pArg2->at278[nArg3].n10 = 1;
    pArg2->at278[nArg3].n00 = 1;
    nLocal1 = ((Object_143685DD0_2*)g_0000000149ADCF78)->p60(pArg1, pArg2, nArg3);
    if (nLocal1 == 0)
    {
        Object_143685DD0_3 tLocal2;
        sub_00000001436B7660(&tLocal2, pArg1, 5);
    }
    return nLocal1;
}
