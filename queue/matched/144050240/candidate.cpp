// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144050240;
struct Object_144050240
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    char _unk0x20[0x78];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
};

extern char g_00000001489F7E78[];   // 0x00000001489F7E78
void* sub_0000000144048D30(void*);   // 0x0000000144048D30
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001440529F0(void*);   // 0x00000001440529F0

// 0x0000000144050240
void* sub_0000000144050240(Object_144050240* pArg1)
{
    sub_0000000144048D30(pArg1);
    pArg1->p00 = g_00000001489F7E78;
    pArg1->n18 = 0;
    sub_00000001440529F0(&pArg1->nA0);
    pArg1->p98 = nullptr;
    pArg1->n1C = -1;
    return pArg1;
}
