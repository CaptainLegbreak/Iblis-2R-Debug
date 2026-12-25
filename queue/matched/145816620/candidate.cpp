// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145816620;
struct Object_145816620
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
};

extern char g_00000001494B64B8[];   // 0x00000001494B64B8

// 0x0000000145816620
void* sub_0000000145816620(Object_145816620* pArg1, float fArg2)
{
    pArg1->p00 = g_00000001494B64B8;
    pArg1->f08 = fArg2;
    return pArg1;
}
