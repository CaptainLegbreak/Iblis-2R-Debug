// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F270B0;
struct Object_143F270B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x85];
    unsigned char n8D;                      // 0x8D
    char _unk0x8E[0xDA];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
};

extern char g_00000001489C04F0[];   // 0x00000001489C04F0
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F270B0
void* sub_0000000143F270B0(Object_143F270B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C04F0;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->p178 = nullptr;
    pArg1->n180 = 1;
    pArg1->n8D = 1;
    return pArg1;
}
