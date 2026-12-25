// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F4480;
struct Object_1408F4480
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    int n180;                               // 0x180
};

extern char g_0000000145CB6860[];   // 0x0000000145CB6860
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408F4480
void* sub_00000001408F4480(Object_1408F4480* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB6860;
    pArg1->n168 = 0;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->n180 = 0;
    return pArg1;
}
