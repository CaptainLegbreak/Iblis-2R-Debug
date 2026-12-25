// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530AE50;
struct Object_14530AE50
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_0000000145157200(void*, void*);   // 0x0000000145157200

// 0x000000014530AE50
void* sub_000000014530AE50(Object_14530AE50* pArg1, void* pArg2)
{
    sub_0000000145157200(pArg2, &pArg1->n50);
    return pArg2;
}
