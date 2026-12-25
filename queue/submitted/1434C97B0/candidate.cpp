// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C97B0;
struct Object_1434C97B0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

char sub_00000001434C9700(void*, void*);   // 0x00000001434C9700

// 0x00000001434C97B0
unsigned char sub_00000001434C97B0(Object_1434C97B0* pArg1, Object_1434C97B0* pArg2)
{
    if (pArg1 == pArg2)
        return 1;
    if (!sub_00000001434C9700(pArg1, pArg2))
        return 0;
    Object_1434C97B0* pLocal1 = pArg2;
    return pArg1->n10 == pLocal1->n10 ? true : false;
}
