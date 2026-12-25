// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9870;
struct Object_1434C9870
{
    char _unk0x00[0x10];
    char c10;                               // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
};

char sub_00000001434C9700(void*, void*);   // 0x00000001434C9700

// 0x00000001434C9870
unsigned char sub_00000001434C9870(Object_1434C9870* pArg1, Object_1434C9870* pArg2)
{
    if (pArg1 == pArg2)
        return 1;
    if (!sub_00000001434C9700(pArg1, pArg2))
        return 0;
    Object_1434C9870* pLocal1 = pArg2;
    return pArg1->c10 == pLocal1->c10 && (!pArg1->c10 || pArg1->n14 == pLocal1->n14) ? true : false;
}
