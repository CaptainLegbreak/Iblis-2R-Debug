// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1438060B0 Object_1438060B0;
struct Object_1438060B0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
    int _unk0x24;
    void* _unk0x28[2];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

int sub_0000000143805CB0(void*, int, int);   // 0x0000000143805CB0
int sub_0000000143805E70(void*);   // 0x0000000143805E70
int sub_00000001438060B0(Object_1438060B0*);   // 0x00000001438060B0

// 0x0000000143806360
int sub_0000000143806360(void* pArg1, unsigned int* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_1438060B0 tLocal1;
    int nLocal2;
    if (!pArg1 || !pArg2 || !pArg3 || nArg5 != 0 && nArg5 != 1 || nArg6 < 0 || nArg6 > 4)
        return -2;
    tLocal1.p38 = 0;
    tLocal1.p40 = 0;
    tLocal1.p48 = 0;
    nLocal2 = sub_0000000143805CB0(&tLocal1, nArg6, nArg5);
    if (nLocal2 != 0)
        return nLocal2;
    tLocal1.p00 = pArg3;
    tLocal1.p18 = pArg1;
    tLocal1.n08 = nArg4;
    tLocal1.n20 = *pArg2;
    nLocal2 = sub_0000000143805E70(&tLocal1);
    if (nLocal2 == 0)
    {
    }
    else
    {
        if (nLocal2 != 4)
            goto Label19;
        *pArg2 -= tLocal1.n20;
        sub_00000001438060B0(&tLocal1);
        return 0;
    }
    if (tLocal1.n20 > 0)
    {
        sub_00000001438060B0(&tLocal1);
        return -7;
        goto Label19;
    }
    sub_00000001438060B0(&tLocal1);
    return -8;
Label19:
    sub_00000001438060B0(&tLocal1);
    return nLocal2;
}
