// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FB030;
struct Object_1431FB150;
struct Object_1431FB030
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x74];
    void* p88;                              // 0x88
};

int sub_00000001431FB030(Object_1431FB030*, unsigned int);   // 0x00000001431FB030
int sub_00000001431FB150(Object_1431FB150*, int, unsigned int*);   // 0x00000001431FB150

// 0x00000001431FB0C0
int sub_00000001431FB0C0(Object_1431FB030* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg1 && pArg1->p88 && pArg1->n10 != 0)
    {
        nLocal2 = sub_00000001431FB030(pArg1, 0);
        if (nLocal2 == 0)
            nLocal1 = sub_00000001431FB150((Object_1431FB150*)pArg1, 0, (unsigned int*)(&nLocal2));
    }
    if (pArg2)
        *pArg2 = nLocal2;
    return nLocal1;
}
