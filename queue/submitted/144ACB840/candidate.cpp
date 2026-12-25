// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ACB840;
struct Object_144ACB840
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000144ACAAA0(void*, void*);   // 0x0000000144ACAAA0

// 0x0000000144ACB840
void* sub_0000000144ACB840(Object_144ACB840* pArg1, void* pArg2)
{
    sub_0000000144ACAAA0(&pArg1->nA0, pArg2);
    return pArg1;
}
