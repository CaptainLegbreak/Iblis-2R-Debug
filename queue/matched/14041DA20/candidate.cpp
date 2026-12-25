// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041DA20;
struct Object_14041DA20_1;
struct Object_14041DA20_1
{
    Object_14041DA20* p00;                  // 0x00
    int* p08;                               // 0x08
};
struct Object_14041DA20
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
};

extern char g_0000000149951E20[];   // 0x0000000149951E20
void sub_0000000140419960(void*, void*, void*, void*, void*);   // 0x0000000140419960
void* sub_000000014041CC50(void*, void*);   // 0x000000014041CC50
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880

// 0x000000014041DA20
void sub_000000014041DA20(Object_14041DA20_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p00->n30;
    void* pLocal2 = sub_000000014041CC50(pLocal1, (void*)(long long)*pArg1->p08);
    void* pLocal3;
    void* pLocal4 = sub_00000001415B6880(pLocal2, &pLocal3, 0);
    int* pLocal5 = pArg1->p08;
    void* pLocal6 = &pArg1->p00->n50;
    sub_0000000140419960(g_0000000149951E20, (void*)"All tile chunks must have the same dimensions.", pLocal6, pLocal5, pLocal4);
}
