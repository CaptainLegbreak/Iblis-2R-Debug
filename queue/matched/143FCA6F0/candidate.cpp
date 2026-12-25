// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct LootFilterRule;
struct Object_143FCA6F0;
struct Object_143FCA6F0_1;
struct Object_143FCA6F0_2;
struct Object_143FCA6F0_2
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_143FCA6F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FCA6F0
{
    char _unk0x00[0x10];
    Object_143FCA6F0_1* p10;                // 0x10
    char _unk0x18[0x20];
    LootFilterRule* p38;                    // 0x38
    Object_143FCA6F0_2* p40;                // 0x40
};

void sub_0000000140640EA0(LootFilterRule*, int, bool);   // 0x0000000140640EA0
void sub_0000000140640EF0(LootFilterRule*, unsigned int, bool);   // 0x0000000140640EF0

// 0x0000000143FCA6F0
void sub_0000000143FCA6F0(Object_143FCA6F0* pArg1, unsigned char nArg2)
{
    if (pArg1->p38 && pArg1->p10 && pArg1->p40)
    {
        if (nArg2)
        {
            LootFilterRule* pLocal1 = pArg1->p38;
            sub_0000000140640EA0(pLocal1, pArg1->p40->n80, Byte(pArg1->p10->n08) != Byte(0) ? true : false);
            return;
        }
        LootFilterRule* pLocal2 = pArg1->p38;
        sub_0000000140640EF0(pLocal2, pArg1->p40->n80, Byte(pArg1->p10->n08) != Byte(0) ? true : false);
    }
}
