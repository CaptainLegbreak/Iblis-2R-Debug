// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DB890;
struct Object_1429DB890_1;
struct Object_1429DB890_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};
struct Object_1429DB890
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
};

// 0x00000001429DB890
int sub_00000001429DB890(Object_1429DB890* pArg1, Object_1429DB890_1* pArg2)
{
    Object_1429DB890* pLocal1 = pArg1;
    Object_1429DB890_1* pLocal2 = pArg2;
    if (pLocal1->n06 > pLocal2->n06)
        return -1;
    if (pLocal1->n06 < pLocal2->n06)
        return 1;
    return pLocal1->n04 > pLocal2->n04 ? -1 : pLocal1->n04 < pLocal2->n04 ? 1 : 0;
}
