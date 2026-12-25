// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24650;
struct Object_141A28F40;
struct Object_141A28F40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void** pA0;                             // 0xA0
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
};

void sub_0000000141A24650(Object_141A24650*);   // 0x0000000141A24650
void* sub_0000000141A35470(void*, int);   // 0x0000000141A35470
void* sub_0000000141A354C0(void*, int);   // 0x0000000141A354C0
void* sub_0000000141A356A0(void*, int);   // 0x0000000141A356A0
void* sub_0000000141A35830(void*, int);   // 0x0000000141A35830
void* sub_0000000141A35880(void*, int);   // 0x0000000141A35880
void* sub_0000000141A35920(void*, int);   // 0x0000000141A35920
void* sub_0000000141A359C0(void*, int);   // 0x0000000141A359C0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x0000000141A28F40
void sub_0000000141A28F40(Object_141A28F40* pArg1)
{
    int nLocal1 = pArg1->nA8 + pArg1->nAC;
    void** pLocal2 = pArg1->pA0;
    void** pLocal3 = &pArg1->pA0[nLocal1];
    while (pLocal2 != pLocal3)
    {
        void* pLocal4 = *pLocal2;
        ++pLocal2;
        void* pLocal5 = pLocal4;
        void* pLocal6 = pLocal5;
        void* pLocal7;
        if (pLocal6)
            pLocal7 = sub_0000000141A354C0(pLocal6, 1);
        else
            pLocal7 = nullptr;
    }
    void** pLocal8 = pArg1->pA0;
    sub_00000001437D56D0(pLocal8);
    void* pLocal9 = pArg1->p80;
    void* pLocal10;
    if (pLocal9)
        pLocal10 = sub_0000000141A359C0(pLocal9, 1);
    else
        pLocal10 = nullptr;
    void* pLocal11 = pArg1->p78;
    void* pLocal12;
    if (pLocal11)
        pLocal12 = sub_0000000141A35880(pLocal11, 1);
    else
        pLocal12 = nullptr;
    void* pLocal13 = pArg1->p88;
    void* pLocal14;
    if (pLocal13)
        pLocal14 = sub_0000000141A356A0(pLocal13, 1);
    else
        pLocal14 = nullptr;
    void* pLocal15 = pArg1->p90;
    void* pLocal16;
    if (pLocal15)
        pLocal16 = sub_0000000141A35470(pLocal15, 1);
    else
        pLocal16 = nullptr;
    void* pLocal17 = pArg1->p98;
    void* pLocal18;
    if (pLocal17)
        pLocal18 = sub_0000000141A35920(pLocal17, 1);
    else
        pLocal18 = nullptr;
    void* pLocal19 = pArg1->p70;
    void* pLocal20;
    if (pLocal19)
        pLocal20 = sub_0000000141A35830(pLocal19, 1);
    else
        pLocal20 = nullptr;
    sub_0000000141A24650((Object_141A24650*)(&pArg1->n20));
}
