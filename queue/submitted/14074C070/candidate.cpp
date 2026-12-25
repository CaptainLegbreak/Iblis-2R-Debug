// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14074C070;
struct Object_14074C070_1;
struct Object_14074C070
{
    char _unk0x00[0xA0];
};
struct Object_14074C070_1
{
    char _unk0x00[0x7F8];
    Object_14074C070 t7F8;                  // 0x7F8
};

// 0x000000014074C070
void* sub_000000014074C070(Object_14074C070_1* pArg1, Object_14074C070* pArg2)
{
    *pArg2 = pArg1->t7F8;
    return pArg2;
}
