// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F4A970;
struct Object_142F4A970_1;
struct Object_142F4A970
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142F4A970_1
{
    char _unk0x00[0x294];
    Object_142F4A970 t294;                  // 0x294
};
#pragma pack(pop)

// 0x0000000142F4A970
void* sub_0000000142F4A970(Object_142F4A970_1* pArg1, Object_142F4A970* pArg2)
{
    *pArg2 = pArg1->t294;
    return pArg2;
}
