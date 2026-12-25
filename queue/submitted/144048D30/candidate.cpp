// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144048D30;
struct Object_144048D30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_00000001489F6F20[];   // 0x00000001489F6F20
void* sub_0000000144047F70(void*);   // 0x0000000144047F70

// 0x0000000144048D30
void* sub_0000000144048D30(Object_144048D30* pArg1)
{
    sub_0000000144047F70(&pArg1->n08);
    pArg1->p00 = g_00000001489F6F20;
    return pArg1;
}
