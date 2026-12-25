// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A6C80;
struct Object_1406A6C80_1;
#pragma pack(push, 1)
struct Object_1406A6C80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x1];
    int n09;                                // 0x09
};
#pragma pack(pop)
struct Object_1406A6C80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

// 0x00000001406A6C80
bool sub_00000001406A6C80(Object_1406A6C80* pArg1, Object_1406A6C80_1* pArg2)
{
    bool bLocal1 = pArg1->n04 != pArg2->n00;
    pArg1->n00 = pArg2->n04;
    pArg1->n04 = pArg2->n00;
    pArg1->n08 = pArg2->n09;
    return bLocal1;
}
