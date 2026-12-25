// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141095A00;
struct Object_141095A00
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014108AD30(void*, unsigned char);   // 0x000000014108AD30

// 0x0000000141095A00
void* sub_0000000141095A00(void* pArg1, void* pArg2)
{
    Object_141095A00 tLocal1 = {};
    return sub_000000014108AD30(pArg2, tLocal1.n00);
}
