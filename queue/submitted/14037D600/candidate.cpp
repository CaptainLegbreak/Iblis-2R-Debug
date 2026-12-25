// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14037D600;
struct Object_14037D600
{
    char _unk0x00[0xBE8];
    unsigned char nBE8;                     // 0xBE8
};

void* sub_000000014038F670(void*);   // 0x000000014038F670

// 0x000000014037D600
void* sub_000000014037D600(Object_14037D600* pArg1)
{
    return sub_000000014038F670(&pArg1->nBE8);
}
