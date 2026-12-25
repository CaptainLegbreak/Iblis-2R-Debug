// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DB950;
struct Object_1429DB950_1;
struct Object_1429DB950_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1429DB950
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x00000001429DB950
int sub_00000001429DB950(Object_1429DB950* pArg1, Object_1429DB950_1* pArg2)
{
    Object_1429DB950* pLocal1 = pArg1;
    Object_1429DB950_1* pLocal2 = pArg2;
    return pLocal1->n0C < pLocal2->n0C ? -1 : pLocal1->n0C > pLocal2->n0C ? 1 : 0;
}
