// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1438055E0)(void*, int, int);
typedef void (*Fn_1438055E0_1)(void*, void*);
struct Object_1438055E0;
struct Object_143806690;
struct Object_1438055E0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    Object_143806690* p30;                  // 0x30
    Fn_1438055E0 p38;                       // 0x38
    Fn_1438055E0_1 p40;                     // 0x40
    void* p48;                              // 0x48
};
struct Object_143806690
{
    Object_1438055E0* p00;                  // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x14];
    int n70;                                // 0x70
    char _unk0x74[0x218];
    int n28C;                               // 0x28C
    int n290;                               // 0x290
    int n294;                               // 0x294
    int n298;                               // 0x298
};

int sub_0000000143806560();   // 0x0000000143806560
void* sub_0000000143806590(void*, int, int);   // 0x0000000143806590
void sub_00000001438065D0(void*, void*);   // 0x00000001438065D0
void sub_0000000143806600(void*);   // 0x0000000143806600
void sub_0000000143806690(Object_143806690*);   // 0x0000000143806690

// 0x00000001438055E0
int sub_00000001438055E0(Object_1438055E0* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000143806560())
        return -9;
    if (!pArg1 || nArg2 < 1 || nArg2 > 9 || nArg4 < 0 || nArg4 > 250)
        return -2;
    if (nArg4 == 0)
        nArg4 = 30;
    if (!pArg1->p38)
        pArg1->p38 = (Fn_1438055E0)(void*)sub_0000000143806590;
    if (!pArg1->p40)
        pArg1->p40 = (Fn_1438055E0_1)(void*)sub_00000001438065D0;
    Object_143806690* pLocal1 = (Object_143806690*)pArg1->p38(pArg1->p48, 0xD9D8, 1);
    if (!pLocal1)
        return -3;
    pLocal1->p00 = pArg1;
    pLocal1->p18 = nullptr;
    pLocal1->p20 = nullptr;
    pLocal1->p28 = nullptr;
    int nLocal2 = nArg2 * 0x186A0;
    pLocal1->p18 = pArg1->p38(pArg1->p48, (int)((long long)nLocal2 << 2), 1);
    pLocal1->p20 = pArg1->p38(pArg1->p48, (int)((long long)(nLocal2 + 34) << 2), 1);
    pLocal1->p28 = pArg1->p38(pArg1->p48, 0x40004, 1);
    if (!pLocal1->p18 || !pLocal1->p20 || !pLocal1->p28)
    {
        if (pLocal1->p18)
            pArg1->p40(pArg1->p48, pLocal1->p18);
        if (pLocal1->p20)
            pArg1->p40(pArg1->p48, pLocal1->p20);
        if (pLocal1->p28)
            pArg1->p40(pArg1->p48, pLocal1->p28);
        if (pLocal1)
            pArg1->p40(pArg1->p48, pLocal1);
        return -3;
    }
    pLocal1->n294 = 0;
    pLocal1->n0C = 2;
    pLocal1->n08 = 2;
    pLocal1->n28C = 0;
    pLocal1->n298 = nArg2;
    pLocal1->n70 = nArg2 * 0x186A0 - 19;
    pLocal1->n290 = nArg3;
    pLocal1->n58 = nArg4;
    pLocal1->p40 = pLocal1->p20;
    pLocal1->p48 = pLocal1->p18;
    pLocal1->p50 = nullptr;
    pLocal1->p38 = pLocal1->p18;
    pArg1->p30 = pLocal1;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    sub_0000000143806690(pLocal1);
    sub_0000000143806600(pLocal1);
    return 0;
}
