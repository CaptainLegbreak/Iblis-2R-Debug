// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E570_1
{
    char _unk0x00[0xA0];
};
#pragma pack(push, 1)
struct Object_14069E570
{
    char _unk0x00[0xB4];
    Object_14069E570_1 tB4;                 // 0xB4
};
#pragma pack(pop)

// 0x000000014069E570
void sub_000000014069E570(Object_14069E570* pArg1, Object_14069E570_1* pArg2)
{
    pArg1->tB4 = *pArg2;
}
