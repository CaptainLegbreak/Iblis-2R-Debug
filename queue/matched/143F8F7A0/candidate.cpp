// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F8F7A0;
struct Object_143F8F7A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    int n170;                               // 0x170
};

extern char g_00000001489D3DB0[];   // 0x00000001489D3DB0
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F8F7A0
void* sub_0000000143F8F7A0(Object_143F8F7A0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D3DB0;
    pArg1->p168 = nullptr;
    pArg1->n170 = 0;
    return pArg1;
}
