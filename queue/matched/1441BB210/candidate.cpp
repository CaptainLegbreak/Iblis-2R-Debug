// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441BB210;
struct Object_1441BB210_1;
struct Object_1441BB210_1
{
    char _unk0x00[0x20];
    Object_1441BB210* p20;                  // 0x20
};
struct Object_1441BB210
{
    char _unk0x00[0x1328];
    int n1328;                              // 0x1328
};

// 0x00000001441BB210
int sub_00000001441BB210(Object_1441BB210_1* pArg1)
{
    Object_1441BB210* pLocal1 = pArg1->p20;
    return pLocal1->n1328;
}
