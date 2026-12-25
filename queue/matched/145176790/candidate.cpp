// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145176790;
struct Object_145176790
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149393DD8[];   // 0x0000000149393DD8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145178BF0(void*);   // 0x0000000145178BF0
void sub_000000014517A980(void*, void*, void*, void*, void*);   // 0x000000014517A980

// 0x0000000145176790
void* sub_0000000145176790(Object_145176790* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149393DD8;
    void* pLocal1 = sub_0000000140335550((void*)496, &pArg1->n10);
    void* pLocal2 = sub_0000000140381610(pArg5);
    void* pLocal3 = sub_0000000144FF1DA0(pArg4);
    void* pLocal4 = sub_0000000145178BF0(pArg3);
    void* pLocal5 = sub_0000000144FF1D60(pArg2);
    sub_000000014517A980(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
