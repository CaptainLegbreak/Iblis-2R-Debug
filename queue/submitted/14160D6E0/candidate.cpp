// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160D6E0;
struct Object_14160D6E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
};

extern char g_0000000145FAA590[];   // 0x0000000145FAA590
void* sub_00000001415B5BF0(void*, void*, void*);   // 0x00000001415B5BF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014160D6B0(void*);   // 0x000000014160D6B0

// 0x000000014160D6E0
void* sub_000000014160D6E0(Object_14160D6E0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FAA590;
    pArg1->n168 = 125;
    pArg1->p170 = nullptr;
    sub_000000014160D6B0(&pArg1->n178);
    return pArg1;
}
