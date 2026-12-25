// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143805BB0 Object_143805BB0;
struct Object_143805BB0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[2];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

int sub_00000001438055E0(void*, int, int, int);   // 0x00000001438055E0
int sub_0000000143805950(void*, int);   // 0x0000000143805950
int sub_0000000143805BB0(Object_143805BB0*);   // 0x0000000143805BB0

// 0x00000001438061C0
int sub_00000001438061C0(void* pArg1, int* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_143805BB0 tLocal1;
    int nLocal2;
    if (!pArg1 || !pArg2 || !pArg3 || nArg5 < 1 || nArg5 > 9 || nArg6 < 0 || nArg6 > 4 || nArg7 < 0 || nArg7 > 250)
        return -2;
    if (nArg7 == 0)
        nArg7 = 30;
    tLocal1.p38 = 0;
    tLocal1.p40 = 0;
    tLocal1.p48 = 0;
    nLocal2 = sub_00000001438055E0(&tLocal1, nArg5, nArg6, nArg7);
    if (nLocal2 != 0)
        return nLocal2;
    tLocal1.p00 = pArg3;
    tLocal1.p18 = pArg1;
    tLocal1.n08 = nArg4;
    tLocal1.n20 = *pArg2;
    nLocal2 = sub_0000000143805950(&tLocal1, 2);
    if (nLocal2 == 3)
    {
    }
    else
    {
        if (nLocal2 != 4)
            goto Label20;
        *pArg2 -= tLocal1.n20;
        sub_0000000143805BB0(&tLocal1);
        return 0;
    }
    sub_0000000143805BB0(&tLocal1);
    return -8;
Label20:
    sub_0000000143805BB0(&tLocal1);
    return nLocal2;
}
