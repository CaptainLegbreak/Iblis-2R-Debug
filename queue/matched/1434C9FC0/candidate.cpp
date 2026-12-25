// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9FC0;
struct Object_1434C9FC0
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x6];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

char sub_00000001434C9700(void*, void*);   // 0x00000001434C9700

// 0x00000001434C9FC0
unsigned char sub_00000001434C9FC0(Object_1434C9FC0* pArg1, Object_1434C9FC0* pArg2)
{
    if (pArg1 == pArg2)
        return 1;
    if (!sub_00000001434C9700(pArg1, pArg2))
        return 0;
    Object_1434C9FC0* pLocal1 = pArg2;
    return pArg1->n18 == pLocal1->n18 && pArg1->p20 == pLocal1->p20 && pArg1->p28 == pLocal1->p28 ? true : false;
}
