// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BBE20;
struct Object_1434BBE20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};

int sub_00000001434B0910(void*, void*, int, void*, char, void*);   // 0x00000001434B0910
int sub_00000001434BBF00(void*, int, int);   // 0x00000001434BBF00

// 0x00000001434BBE20
int sub_00000001434BBE20(Object_1434BBE20* pArg1, void* pArg2)
{
    return sub_00000001434B0910(pArg1->p18, pArg2, pArg1->n20, (void*)sub_00000001434BBF00, 1, pArg1->p08);
}
