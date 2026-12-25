// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B4270;
struct Object_1419B4270
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

extern char g_0000000146010598[];   // 0x0000000146010598
void* sub_00000001419B41A0(void*, int, int);   // 0x00000001419B41A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B4270
void* sub_00000001419B4270(Object_1419B4270* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_00000001419B41A0(pArg1, nArg2, nArg3);
    pArg1->p00 = g_0000000146010598;
    pArg1->p20 = pArg4;
    return pArg1;
}
