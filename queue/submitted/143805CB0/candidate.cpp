// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143805CB0)(void*, int, int);
struct Object_143805CB0;
struct Object_143805CB0_1;
struct Object_143805CB0_1
{
    Object_143805CB0* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0xC18];
    void* pC50;                             // 0xC50
    void* pC58;                             // 0xC58
    void* pC60;                             // 0xC60
    char _unk0xC68[0xC];
    int nC74;                               // 0xC74
};
struct Object_143805CB0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_143805CB0_1* p30;                // 0x30
    Fn_143805CB0 p38;                       // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

int sub_0000000143806560();   // 0x0000000143806560
void* sub_0000000143806590(void*, int, int);   // 0x0000000143806590
void sub_00000001438065D0(void*, void*);   // 0x00000001438065D0

// 0x0000000143805CB0
int sub_0000000143805CB0(Object_143805CB0* pArg1, int nArg2, int nArg3)
{
    if (!sub_0000000143806560())
        return -9;
    if (!pArg1)
        return -2;
    if (nArg3 != 0 && nArg3 != 1)
        return -2;
    if (nArg2 < 0 || nArg2 > 4)
        return -2;
    if (!pArg1->p38)
        pArg1->p38 = (Fn_143805CB0)(void*)sub_0000000143806590;
    if (!pArg1->p40)
        pArg1->p40 = (void*)sub_00000001438065D0;
    Object_143805CB0_1* pLocal1 = (Object_143805CB0_1*)pArg1->p38(pArg1->p48, 0xFA90, 1);
    if (!pLocal1)
        return -3;
    pLocal1->p00 = pArg1;
    pArg1->p30 = pLocal1;
    pLocal1->n08 = 10;
    pLocal1->n24 = 0;
    pLocal1->n20 = 0;
    pLocal1->nC74 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pLocal1->n2C = (unsigned char)nArg3;
    pLocal1->pC60 = nullptr;
    pLocal1->pC58 = nullptr;
    pLocal1->pC50 = nullptr;
    pLocal1->n30 = 0;
    pLocal1->n34 = nArg2;
    return 0;
}
