// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186D20;
struct Object_145186D20
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void* sub_0000000145193E50(void*, void*);   // 0x0000000145193E50

// 0x0000000145186D20
void* sub_0000000145186D20(Object_145186D20* pArg1, void* pArg2)
{
    return sub_0000000145193E50(&pArg1->nA8, pArg2);
}
