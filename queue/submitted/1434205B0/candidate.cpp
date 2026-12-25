// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434205B0;
struct Object_1434205B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    int nB8;                                // 0xB8
    char _unk0xBC[0x4];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    void* pD0;                              // 0xD0
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
bool sub_00000001433DC3F0(void*, void*);   // 0x00000001433DC3F0
int sub_00000001433DC550(void*);   // 0x00000001433DC550
void* sub_00000001433DE190(void*);   // 0x00000001433DE190
char sub_000000014341EC50(int);   // 0x000000014341EC50
void* sub_00000001434215C0(void*);   // 0x00000001434215C0
void* sub_00000001434270F0(void*, void*);   // 0x00000001434270F0
void sub_00000001434275F0(void*, int, void*);   // 0x00000001434275F0
void* sub_0000000143428F00(void*, void*);   // 0x0000000143428F00
void* sub_0000000143438D80(void*, void*);   // 0x0000000143438D80
void* sub_0000000143439DC0(void*);   // 0x0000000143439DC0
unsigned long long sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs eight bytes of the result are used here
void* sub_00000001453439F0(void*, void*);   // 0x00000001453439F0
bool sub_0000000145344460(void*, void*);   // 0x0000000145344460

// 0x00000001434205B0
void sub_00000001434205B0(Object_1434205B0* pArg1)
{
    pArg1->n18 = 0;
    pArg1->p20 = nullptr;
    sub_00000001433DE190(&pArg1->n28);
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    pArg1->n80 = 0;
    pArg1->n84 = 0;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->nA0 = 0;
    pArg1->nA4 = 0;
    pArg1->nA8 = 0;
    pArg1->pB0 = nullptr;
    pArg1->nB8 = 0;
    pArg1->pC0 = nullptr;
    pArg1->nC8 = 0;
    pArg1->pD0 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    void* pLocal1 = sub_00000001433D7BB0((void*)32);
    pArg1->p20 = pLocal1 ? sub_0000000143428F00(pLocal1, &pArg1->n78) : nullptr;
    void* pLocal2 = sub_00000001433D7BB0((void*)32);
    pArg1->p88 = pLocal2 ? sub_0000000143438D80(pLocal2, &pArg1->n78) : nullptr;
    void* pLocal3 = sub_00000001433D7BB0((void*)40);
    pArg1->p68 = pLocal3 ? sub_00000001434270F0(pLocal3, &pArg1->n78) : nullptr;
    void* pLocal4 = sub_00000001433D7BB0((void*)88);
    pArg1->pB0 = pLocal4 ? sub_0000000143439DC0(pLocal4) : nullptr;
    void* pLocal5 = sub_00000001433D7BB0((void*)32);
    pArg1->pC0 = pLocal5 ? sub_00000001434215C0(pLocal5) : nullptr;
    pArg1->pD0 = (void*)sub_0000000145343720((void*)sub_00000001433DC550, (void*)sub_00000001433DC3F0, (void*)sub_0000000145344460, &pArg1->n78);
    if (sub_000000014341EC50(pArg1->n78))
        return;
    if (!pArg1->p20 || !pArg1->p88 || !pArg1->p68 || !pArg1->pB0 || !pArg1->pC0 || !pArg1->pD0)
    {
        pArg1->n78 = 7;
        return;
    }
    void* pLocal6 = pArg1->p68;
    sub_00000001434275F0(pLocal6, 0, &pArg1->n78);
    sub_00000001453439F0(pArg1->pD0, (void*)sub_00000001433D7CE0);
}
