// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0D990;
struct Object_141A0D990
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};

extern char g_000000014601B460[];   // 0x000000014601B460

// 0x0000000141A0D990
void* sub_0000000141A0D990(Object_141A0D990* pArg1)
{
    pArg1->p00 = g_000000014601B460;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}
