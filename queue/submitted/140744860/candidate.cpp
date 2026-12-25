// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140744860;
struct Object_140744860_1;
struct Object_140744860_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140744860
{
    char _unk0x00[0x9C];
    Object_140744860_1 t9C;                 // 0x9C
};
#pragma pack(pop)

// 0x0000000140744860
void sub_0000000140744860(Object_140744860* pArg1, Object_140744860_1* pArg2)
{
    pArg1->t9C = *pArg2;
}
