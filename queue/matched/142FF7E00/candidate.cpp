// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF7E00;
struct Object_142FF7E00_1;
struct Object_142FF7E00_1
{
    unsigned int n00;                       // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_142FF7E00
{
    char _unk0x00[0x2C];
};

void* sub_0000000142FF7B10(void*);   // 0x0000000142FF7B10

// 0x0000000142FF7E00
void* sub_0000000142FF7E00(Object_142FF7E00_1* pArg1)
{
    return &((Object_142FF7E00*)sub_0000000142FF7B10(&pArg1->n04))[(unsigned long long)pArg1->n00];
}
