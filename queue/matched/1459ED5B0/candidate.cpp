// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459ED5B0;
struct Object_1459ED5B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

extern char g_00000001495464B0[];   // 0x00000001495464B0
void* sub_00000001459657D0(void*);   // 0x00000001459657D0
// iblis: differs its result is used here

// 0x00000001459ED5B0
void* sub_00000001459ED5B0(Object_1459ED5B0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001459657D0(pArg1);
    pArg1->p00 = g_00000001495464B0;
    pArg1->p08 = nullptr;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    pArg1->n20 = 0;
    pArg1->p28 = nullptr;
    return pArg1;
}
