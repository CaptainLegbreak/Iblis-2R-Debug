// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_1406B7CA0
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_1406B7CA0_1
{
    char _unk0x00[0x544];
    Object_1406B7CA0 t544;                  // 0x544
};
#pragma pack(pop)

// 0x00000001406B7CA0
void* sub_00000001406B7CA0(Object_1406B7CA0_1* pArg1, Object_1406B7CA0* pArg2)
{
    *pArg2 = pArg1->t544;
    return pArg2;
}
