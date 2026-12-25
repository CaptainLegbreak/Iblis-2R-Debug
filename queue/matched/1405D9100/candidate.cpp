// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405D9100;
struct Object_1405D9100
{
    void* p00;                              // 0x00
    char _unk0x08[0x49544];
    int n4954C;                             // 0x4954C
};

extern char g_0000000145C3CC28[];   // 0x0000000145C3CC28
void* sub_00000001405D8290(void*, void*);   // 0x00000001405D8290
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001405D9100
void* sub_00000001405D9100(Object_1405D9100* pArg1, void* pArg2)
{
    sub_00000001405D8290(pArg1, pArg2);
    pArg1->p00 = g_0000000145C3CC28;
    pArg1->n4954C = 0;
    return pArg1;
}
