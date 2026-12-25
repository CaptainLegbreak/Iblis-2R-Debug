// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7AD50;
struct Object_142E7AD50_1;
struct Object_142E7AD50
{
    char _unk0x00[0x10];
};
struct Object_142E7AD50_1
{
    char _unk0x00[0x8];
    Object_142E7AD50 t08;                   // 0x08
};

// 0x0000000142E7AD50
void* sub_0000000142E7AD50(void* pArg1, Object_142E7AD50* pArg2, Object_142E7AD50_1* pArg3)
{
    *pArg2 = pArg3->t08;
    return pArg2;
}
