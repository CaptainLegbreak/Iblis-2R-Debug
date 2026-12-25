// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA6810;
struct Object_142AA6810_1;
struct Object_142AA6810_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142AA6810
{
    char _unk0x00[0x14];
    Object_142AA6810_1 t14;                 // 0x14
};
#pragma pack(pop)

// 0x0000000142AA6810
void sub_0000000142AA6810(Object_142AA6810* pArg1, Object_142AA6810_1* pArg2)
{
    pArg1->t14 = *pArg2;
}
