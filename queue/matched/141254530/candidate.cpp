// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141254530;
struct Object_141254530
{
    unsigned char n00;                      // 0x00
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
void* sub_0000000141253880(void*, void*, unsigned char, unsigned char);   // 0x0000000141253880

// 0x0000000141254530
void* sub_0000000141254530(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_141254530 tLocal1 = {};
    sub_0000000141253880(pArg1, pArg2, tLocal1.n00, g_0000000145E6ABDE);
    return pArg2;
}
