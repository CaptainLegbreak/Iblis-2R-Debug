// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145380830;
struct Object_145380830
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000145378C90(void*, unsigned char);   // 0x0000000145378C90

// 0x0000000145380830
void* sub_0000000145380830(void* pArg1)
{
    Object_145380830 tLocal1 = {};
    sub_0000000145378C90(pArg1, tLocal1.n00);
    return pArg1;
}
