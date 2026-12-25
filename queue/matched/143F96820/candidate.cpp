// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F96820;
struct Object_143F96820
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    void* p180;                             // 0x180
    int n188;                               // 0x188
    int n18C;                               // 0x18C
};

extern char g_00000001489D6260[];   // 0x00000001489D6260
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F96820
void* sub_0000000143F96820(Object_143F96820* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D6260;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->p180 = nullptr;
    pArg1->n188 = -1;
    pArg1->n18C = 8;
    return pArg1;
}
