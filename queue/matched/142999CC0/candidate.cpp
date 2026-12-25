// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999CC0;
struct Object_142999CC0_1;
struct Object_142999CC0_1
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_142999CC0
{
    char _unk0x00[0x124];
    Object_142999CC0_1 t124;                // 0x124
};
#pragma pack(pop)

void* sub_000000014298C340();   // 0x000000014298C340

// 0x0000000142999CC0
void* sub_0000000142999CC0(Object_142999CC0_1* pArg1)
{
    Object_142999CC0* pLocal1 = (Object_142999CC0*)sub_000000014298C340();
    *pArg1 = pLocal1->t124;
    return pArg1;
}
