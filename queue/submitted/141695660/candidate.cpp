// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141695660;
struct Object_141695660
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
};

extern char g_0000000145FBD218[];   // 0x0000000145FBD218
void* sub_00000001406BCAF0(void*, void*, void*);   // 0x00000001406BCAF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141695660
void* sub_0000000141695660(Object_141695660* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406BCAF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FBD218;
    pArg1->n2A0 = 5;
    pArg1->n2A4 = 10;
    return pArg1;
}
