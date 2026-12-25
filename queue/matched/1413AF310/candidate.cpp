// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413AF310;
struct Object_1413AF310
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void sub_0000000141066C60(void*);   // 0x0000000141066C60
void* sub_0000000141068670(void*, void*);   // 0x0000000141068670

// 0x00000001413AF310
void sub_00000001413AF310(Object_1413AF310* pArg1, void* pArg2)
{
    sub_0000000141068670(&pArg1->nC0, pArg2);
    sub_0000000141066C60(pArg2);
}
