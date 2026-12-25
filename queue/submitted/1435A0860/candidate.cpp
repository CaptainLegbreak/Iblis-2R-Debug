// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435A0860;
struct Object_1435A0860
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001482254A8[];   // 0x00000001482254A8

// 0x00000001435A0860
void* sub_00000001435A0860(Object_1435A0860* pArg1, void* pArg2)
{
    pArg1->p00 = g_00000001482254A8;
    pArg1->p08 = pArg2;
    return pArg1;
}
