// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451A9A20;
struct Object_1451A9A20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000149396FC0[];   // 0x0000000149396FC0

// 0x00000001451A9A20
void* sub_00000001451A9A20(Object_1451A9A20* pArg1)
{
    pArg1->p00 = g_0000000149396FC0;
    pArg1->n08 = 0;
    return pArg1;
}
