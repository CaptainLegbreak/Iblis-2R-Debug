// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F8AC20;
struct Object_143F8AC20
{
    void* p00;                              // 0x00
    char _unk0x08[0x500];
    int n508;                               // 0x508
    int n50C;                               // 0x50C
    void* p510;                             // 0x510
};

extern char g_00000001489D25A8[];   // 0x00000001489D25A8
void* Object_141633AC0(void*, void*, void*);   // 0x00000001416335E0
// iblis: differs its result is used here

// 0x0000000143F8AC20
void* sub_0000000143F8AC20(Object_143F8AC20* pArg1, void* pArg2, void* pArg3)
{
    Object_141633AC0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D25A8;
    pArg1->n508 = 0;
    pArg1->n50C = 0;
    pArg1->p510 = nullptr;
    return pArg1;
}
