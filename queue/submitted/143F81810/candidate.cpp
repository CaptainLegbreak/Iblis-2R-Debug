// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0x17];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x17];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x17];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    int n1D8;                               // 0x1D8
};

extern char g_00000001489D03F8[];   // 0x00000001489D03F8
void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void* sub_0000000140946490(void*);   // 0x0000000140946490
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F81810
void* sub_0000000143F81810(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489D03F8;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    sub_0000000140946490(&pArg1->n178);
    sub_0000000140946490(&pArg1->n190);
    sub_00000001403857A0(&pArg1->n1A8);
    sub_00000001403857A0(&pArg1->n1C0);
    pArg1->n1D8 = 0;
    return pArg1;
}
