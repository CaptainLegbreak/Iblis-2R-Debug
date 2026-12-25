// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382CAF0;
struct Object_14382CAF0_1;
struct Object_14382CAF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14382CAF0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014382D020(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014382D020

// 0x000000014382CAF0
void* sub_000000014382CAF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_14382CAF0 tLocal1 = {};
    Object_14382CAF0_1 tLocal2 = {};
    sub_000000014382D020(pArg1, pArg3, pArg4, tLocal2.n00, tLocal1.n00);
    return pArg1;
}
