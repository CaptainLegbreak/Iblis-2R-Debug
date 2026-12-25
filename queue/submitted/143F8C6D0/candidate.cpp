// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F8C6D0;
struct Object_143F8C6D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    char _unk0x17E[0x2];
    int n180;                               // 0x180
};

extern char g_00000001489D3318[];   // 0x00000001489D3318
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F8C6D0
void* sub_0000000143F8C6D0(Object_143F8C6D0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D3318;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n17D = 0;
    pArg1->n180 = 0;
    return pArg1;
}
