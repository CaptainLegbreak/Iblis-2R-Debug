// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432E0140;
struct Object_1432E0140_1;
struct Object_1432E0140
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1432E0140_1
{
    char _unk0x00[0x14];
    Object_1432E0140 t14;                   // 0x14
};
#pragma pack(pop)

// 0x00000001432E0140
void sub_00000001432E0140(Object_1432E0140_1* pArg1, Object_1432E0140* pArg2)
{
    *pArg2 = pArg1->t14;
}
