// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C6980;
struct Object_1409C6980_1;
struct Object_1409C6980_1
{
    int n00;                                // 0x00
    char c04;                               // 0x04
};
struct Object_1409C6980
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x2C];
    char c5C;                               // 0x5C
};

// 0x00000001409C6980
bool sub_00000001409C6980(Object_1409C6980_1* pArg1, Object_1409C6980* pArg2)
{
    return pArg2->n2C == pArg1->n00 && (pArg1->c04 == 98 || pArg2->c5C == 98 || pArg2->c5C == pArg1->c04);
}
