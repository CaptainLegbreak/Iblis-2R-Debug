// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7960;
struct Object_1457F7960_1;
struct Object_1457F7960
{
    char _unk0x00[0x8];
};
struct Object_1457F7960_1
{
    char _unk0x00[0xB0];
    Object_1457F7960 tB0;                   // 0xB0
};

// 0x00000001457F7960
void* sub_00000001457F7960(Object_1457F7960_1* pArg1, Object_1457F7960* pArg2)
{
    *pArg2 = pArg1->tB0;
    return pArg2;
}
