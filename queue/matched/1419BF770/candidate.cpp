// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BF770;
struct Object_1419BF770
{
    char _unk0x00[0x10];
    Object_1419BF770* p10;                  // 0x10
    Object_1419BF770* p18;                  // 0x18
};

// 0x00000001419BF770
void sub_00000001419BF770(Object_1419BF770* pArg1, Object_1419BF770* pArg2)
{
    pArg1->p18->p10 = pArg2;
    pArg2->p18 = pArg1->p18;
    pArg1->p18 = pArg2;
    pArg2->p10 = pArg1;
}
