// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999C80;
struct Object_142999C80_1;
struct Object_142999C80_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142999C80
{
    char _unk0x00[0x11C];
    Object_142999C80_1 t11C;                // 0x11C
};
#pragma pack(pop)

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142999C80
void* sub_0000000142999C80(Object_142999C80_1* pArg1)
{
    Object_142999C80* pLocal1 = (Object_142999C80*)sub_000000014298C340();
    *pArg1 = pLocal1->t11C;
    return pArg1;
}
