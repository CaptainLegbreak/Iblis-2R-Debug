// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6C90;
struct Object_1434A6C90
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
};

int sub_0000000143405240(void*, void*, int);   // 0x0000000143405240
char sub_00000001434C9A80(void*, void*);   // 0x00000001434C9A80

// 0x00000001434A6C90
unsigned char sub_00000001434A6C90(Object_1434A6C90* pArg1, Object_1434A6C90* pArg2)
{
    if (pArg1 == pArg2)
        return 1;
    if (!sub_00000001434C9A80(pArg1, pArg2))
        return 0;
    Object_1434A6C90* pLocal1 = pArg2;
    return !sub_0000000143405240(pArg1->p28, pLocal1->p28, pArg1->n18) ? true : false;
}
