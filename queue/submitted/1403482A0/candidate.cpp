// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2LootFilterRuleStrc;
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000140344750(void*, void*);   // 0x0000000140344750
void sub_00000001403447C0(void*, void*);   // 0x00000001403447C0

// 0x00000001403482A0
void sub_00000001403482A0(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2)
{
    sub_00000001403447C0(pArg1, pArg2);
    sub_0000000140344750(&pArg1->n08, &pArg2->n08);
}
