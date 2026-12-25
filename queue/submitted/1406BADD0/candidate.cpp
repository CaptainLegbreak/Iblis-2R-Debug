// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BADD0;
struct Object_1406BADD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};

extern char g_0000000145C73070[];   // 0x0000000145C73070
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406BADD0
void* sub_00000001406BADD0(Object_1406BADD0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C73070;
    pArg1->n168 = 0;
    pArg1->n16C = 0;
    return pArg1;
}
