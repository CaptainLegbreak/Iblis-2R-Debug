// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452AFC40;
struct Object_1452AFC40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern char g_00000001493BE2A0[];   // 0x00000001493BE2A0
void* sub_000000014517A850(void*);   // 0x000000014517A850

// 0x00000001452AFC40
void* sub_00000001452AFC40(Object_1452AFC40* pArg1, void* pArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    sub_000000014517A850(pArg1);
    pArg1->p00 = g_00000001493BE2A0;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    return pArg1;
}
