// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14144EC60;
struct Object_14144EC60_1;
struct Object_14144EC60_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
};
struct Object_14144EC60
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
};

// 0x000000014144EC60
bool sub_000000014144EC60(Object_14144EC60_1* pArg1, Object_14144EC60* pArg2)
{
    return pArg2->n00 == pArg1->n00 && pArg2->n04 == pArg1->n04 && pArg2->n08 == pArg1->n08;
}
